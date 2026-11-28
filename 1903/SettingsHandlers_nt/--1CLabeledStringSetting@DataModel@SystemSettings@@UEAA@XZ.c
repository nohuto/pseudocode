/*
 * XREFs of ??1CLabeledStringSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ED9D4
 * Callers:
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::RemoteDesktopPortHandler_::_1_::dtor$0 @ 0x18007F210 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopPortHandler--RemoteDesktopPortHandler_--_1_.c)
 *     _SystemSettings::DataModel::CPCSystemActivationStatus::CPCSystemActivationStatus_::_1_::dtor$0 @ 0x1800ECD39 (_SystemSettings--DataModel--CPCSystemActivationStatus--CPCSystemActivationStatus_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPCSystemPartialPKey::CPCSystemPartialPKey_::_1_::dtor$0 @ 0x1800ECEC6 (_SystemSettings--DataModel--CPCSystemPartialPKey--CPCSystemPartialPKey_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPCSystemProductId::CPCSystemProductId_::_1_::dtor$0 @ 0x1800ED112 (_SystemSettings--DataModel--CPCSystemProductId--CPCSystemProductId_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::CPCSystemWindowsSubscriptionStatus_::_1_::dtor$0 @ 0x1800ED302 (_SystemSettings--DataModel--CPCSystemWindowsSubscriptionStatus--CPCSystemWindowsSubscriptionStat.c)
 *     _SystemSettings::DataModel::CPCSystemWindowsVersionStatus::CPCSystemWindowsVersionStatus_::_1_::dtor$0 @ 0x1800ED3D6 (_SystemSettings--DataModel--CPCSystemWindowsVersionStatus--CPCSystemWindowsVersionStatus_--_1_--.c)
 *     _SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::CDateTimeFormatDisplayStringSetting_::_1_::dtor$0 @ 0x180132DA5 (_SystemSettings--DataModel--CDateTimeFormatDisplayStringSetting--CDateTimeFormatDisplayStringSet.c)
 *     _SystemSettings::Personalization::CurrentThemeLabel::CurrentThemeLabel_::_1_::dtor$0 @ 0x18016D782 (_SystemSettings--Personalization--CurrentThemeLabel--CurrentThemeLabel_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CLabeledStringSetting::~CLabeledStringSetting(__int64 this)
{
  SystemSettings::DataModel::CSModeDisplayStringSetting::~CSModeDisplayStringSetting(this);
}
