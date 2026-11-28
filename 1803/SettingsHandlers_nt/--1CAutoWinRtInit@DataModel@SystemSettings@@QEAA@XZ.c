/*
 * XREFs of ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x180013D2C
 * Callers:
 *     ?_Initialization@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18001E968 (-_Initialization@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSetting.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::NarratorSettingNotificationType_&___ptr64_::_Initialization_::_1_::dtor$0 @ 0x18001EA5E (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--NarratorSettingNoti.c)
 *     ?_SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x18001EB2C (-_SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingIte.c)
 *     _SystemSettings::DataModel::CDataSettingBase_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const_____ptr64_SystemSettings::DataModel::ISettingItem_____ptr64_____ptr64)_::_SetValue_::_1_::dtor$0 @ 0x18001ECB1 (_SystemSettings--DataModel--CDataSettingBase_long_(__cdecl_)(SystemSettings--DataMo_ea_18001ECB1.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800473AC (-_Initialization@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSett.c)
 *     _SystemSettings::DataModel::CSingletonHelper_NetworkStatusChangedItem_::_Initialization_::_1_::dtor$0 @ 0x1800474A2 (_SystemSettings--DataModel--CSingletonHelper_NetworkStatusChangedItem_--_Initialization_--_1_--d.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Initialization_::_1_::dtor$0 @ 0x180085EF0 (_SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Initialization_--_1_--dtor$0.c)
 *     ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A93D4 (-_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::DataModel::CActionSetting::_InvokeInternal_::_1_::dtor$0 @ 0x1800A955D (_SystemSettings--DataModel--CActionSetting--_InvokeInternal_--_1_--dtor$0.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BDE64 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Initialization_::_1_::dtor$0 @ 0x1800BDF5F (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_1800BDF5F.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800ECD9C (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Initialization_::_1_::dtor$0 @ 0x1800ECE97 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNot.c)
 *     ?_Initialization@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B355C (-_Initialization@-$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Initialization_::_1_::dtor$0 @ 0x1801B3657 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceN_ea_1801B3657.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit(
        SystemSettings::DataModel::CAutoWinRtInit *this,
        __int64 a2)
{
  if ( *(_BYTE *)this )
  {
    RoUninitialize(this, a2);
    *(_BYTE *)this = 0;
  }
  if ( *((_BYTE *)this + 1) )
  {
    CoUninitialize();
    *((_BYTE *)this + 1) = 0;
  }
}
