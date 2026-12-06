#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MyMenuLayer, MenuLayer) {
    void onPlay(CCObject* sender) {
        FLAlertLayer::create(
            "Thanh cong!",
            "Day la ban mod dau tien cua toi tren Android!",
            "OK"
        )->show();
    }
};
