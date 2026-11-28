/*
 * XREFs of ??1CLabeledStringSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C656C
 * Callers:
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::RemoteDesktopPortHandler_::_1_::dtor$0 @ 0x180068778 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopPortHandler--RemoteDesktopPortHandler_--_1_.c)
 *     _SystemSettings::DataModel::CPCSystemActivationStatus::CPCSystemActivationStatus_::_1_::dtor$0 @ 0x1800C5995 (_SystemSettings--DataModel--CPCSystemActivationStatus--CPCSystemActivationStatus_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPCSystemPartialPKey::CPCSystemPartialPKey_::_1_::dtor$0 @ 0x1800C5B16 (_SystemSettings--DataModel--CPCSystemPartialPKey--CPCSystemPartialPKey_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPCSystemProductId::CPCSystemProductId_::_1_::dtor$0 @ 0x1800C5D4E (_SystemSettings--DataModel--CPCSystemProductId--CPCSystemProductId_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::CPCSystemWindowsSubscriptionStatus_::_1_::dtor$0 @ 0x1800C5F2E (_SystemSettings--DataModel--CPCSystemWindowsSubscriptionStatus--CPCSystemWindowsSubscriptionStat.c)
 *     _SystemSettings::DataModel::CPCSystemWindowsVersionStatus::CPCSystemWindowsVersionStatus_::_1_::dtor$0 @ 0x1800C5FFE (_SystemSettings--DataModel--CPCSystemWindowsVersionStatus--CPCSystemWindowsVersionStatus_--_1_--.c)
 *     _SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::CDateTimeFormatDisplayStringSetting_::_1_::dtor$0 @ 0x1801003A9 (_SystemSettings--DataModel--CDateTimeFormatDisplayStringSetting--CDateTimeFormatDisplayStringSet.c)
 *     _SystemSettings::Personalization::CurrentThemeLabel::CurrentThemeLabel_::_1_::dtor$0 @ 0x18019AFF6 (_SystemSettings--Personalization--CurrentThemeLabel--CurrentThemeLabel_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CLabeledStringSetting::~CLabeledStringSetting(__int64 this)
{
  SystemSettings::DataModel::CSModeDisplayStringSetting::~CSModeDisplayStringSetting(this);
}
