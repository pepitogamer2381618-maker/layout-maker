#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(LayoutMakerMenu, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        auto menu = this->getChildByID("bottom-menu");
        if (!menu) {
            log::warn("LayoutMaker: bottom-menu was not found");
            return true;
        }

        auto sprite = CCSprite::createWithSpriteFrameName("GJ_createBtn_001.png");
        if (!sprite) {
            sprite = CCSprite::createWithSpriteFrameName("GJ_playBtn2_001.png");
        }
        if (!sprite) {
            log::warn("LayoutMaker: could not create menu button sprite");
            return true;
        }

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(LayoutMakerMenu::onLayoutMaker)
        );
        button->setID("layoutmaker-open-button");
        menu->addChild(button);
        menu->updateLayout();

        return true;
    }

    void onLayoutMaker(CCObject*) {
        FLAlertLayer::create(
            "LayoutMaker",
            "The Geode menu is installed. The original Python converter has not "
            "yet been ported to the in-game editor, so automatic conversion and "
            "online publishing are not available in this build.",
            "OK"
        )->show();
    }
};
