/*
 * XREFs of ??1CLabeledStringSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EE3A4
 * Callers:
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::RemoteDesktopPortHandler_::_1_::dtor$0 @ 0x18007F8D0 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopPortHandler--RemoteDesktopPortHandler_--_1_.c)
 *     _SystemSettings::DataModel::CPCSystemActivationStatus::CPCSystemActivationStatus_::_1_::dtor$0 @ 0x1800ED709 (_SystemSettings--DataModel--CPCSystemActivationStatus--CPCSystemActivationStatus_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPCSystemPartialPKey::CPCSystemPartialPKey_::_1_::dtor$0 @ 0x1800ED896 (_SystemSettings--DataModel--CPCSystemPartialPKey--CPCSystemPartialPKey_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPCSystemProductId::CPCSystemProductId_::_1_::dtor$0 @ 0x1800EDAE2 (_SystemSettings--DataModel--CPCSystemProductId--CPCSystemProductId_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::CPCSystemWindowsSubscriptionStatus_::_1_::dtor$0 @ 0x1800EDCD2 (_SystemSettings--DataModel--CPCSystemWindowsSubscriptionStatus--CPCSystemWindowsSubscriptionStat.c)
 *     _SystemSettings::DataModel::CPCSystemWindowsVersionStatus::CPCSystemWindowsVersionStatus_::_1_::dtor$0 @ 0x1800EDDA6 (_SystemSettings--DataModel--CPCSystemWindowsVersionStatus--CPCSystemWindowsVersionStatus_--_1_--.c)
 *     _SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::CDateTimeFormatDisplayStringSetting_::_1_::dtor$0 @ 0x180133B05 (_SystemSettings--DataModel--CDateTimeFormatDisplayStringSetting--CDateTimeFormatDisplayStringSet.c)
 *     _SystemSettings::Personalization::CurrentThemeLabel::CurrentThemeLabel_::_1_::dtor$0 @ 0x18016E5B2 (_SystemSettings--Personalization--CurrentThemeLabel--CurrentThemeLabel_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CLabeledStringSetting::~CLabeledStringSetting(__int64 this)
{
  SystemSettings::DataModel::CSModeDisplayStringSetting::~CSModeDisplayStringSetting(this);
}
