/*
 * XREFs of ??1CLabeledStringSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D154C
 * Callers:
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::RemoteDesktopPortHandler_::_1_::dtor$0 @ 0x1800684BC (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopPortHandler--RemoteDesktopPortHandler_--_1_.c)
 *     _SystemSettings::DataModel::CPCSystemActivationStatus::CPCSystemActivationStatus_::_1_::dtor$0 @ 0x1800D08B1 (_SystemSettings--DataModel--CPCSystemActivationStatus--CPCSystemActivationStatus_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPCSystemPartialPKey::CPCSystemPartialPKey_::_1_::dtor$0 @ 0x1800D0A3E (_SystemSettings--DataModel--CPCSystemPartialPKey--CPCSystemPartialPKey_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPCSystemProductId::CPCSystemProductId_::_1_::dtor$0 @ 0x1800D0C8A (_SystemSettings--DataModel--CPCSystemProductId--CPCSystemProductId_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::CPCSystemWindowsSubscriptionStatus_::_1_::dtor$0 @ 0x1800D0E7A (_SystemSettings--DataModel--CPCSystemWindowsSubscriptionStatus--CPCSystemWindowsSubscriptionStat.c)
 *     _SystemSettings::DataModel::CPCSystemWindowsVersionStatus::CPCSystemWindowsVersionStatus_::_1_::dtor$0 @ 0x1800D0F4E (_SystemSettings--DataModel--CPCSystemWindowsVersionStatus--CPCSystemWindowsVersionStatus_--_1_--.c)
 *     _SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::CDateTimeFormatDisplayStringSetting_::_1_::dtor$0 @ 0x18010F16D (_SystemSettings--DataModel--CDateTimeFormatDisplayStringSetting--CDateTimeFormatDisplayStringSet.c)
 *     _SystemSettings::Personalization::CurrentThemeLabel::CurrentThemeLabel_::_1_::dtor$0 @ 0x1801982F2 (_SystemSettings--Personalization--CurrentThemeLabel--CurrentThemeLabel_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CLabeledStringSetting::~CLabeledStringSetting(__int64 this)
{
  SystemSettings::DataModel::CSModeDisplayStringSetting::~CSModeDisplayStringSetting(this);
}
