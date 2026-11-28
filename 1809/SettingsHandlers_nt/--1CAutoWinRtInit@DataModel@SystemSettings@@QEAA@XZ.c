/*
 * XREFs of ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x18001343C
 * Callers:
 *     ?_Initialization@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18001FF38 (-_Initialization@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSetting.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::NarratorSettingNotificationType_&___ptr64_::_Initialization_::_1_::dtor$0 @ 0x180020034 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--NarratorSettingNoti.c)
 *     ?_SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x18002010C (-_SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingIte.c)
 *     _SystemSettings::DataModel::CDataSettingBase_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const_____ptr64_SystemSettings::DataModel::ISettingItem_____ptr64_____ptr64)_::_SetValue_::_1_::dtor$0 @ 0x18002029D (_SystemSettings--DataModel--CDataSettingBase_long_(__cdecl_)(SystemSettings--DataMo_ea_18002029D.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800406C8 (-_Initialization@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSett.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::StickerGalleryOperation_::_Initialization_::_1_::dtor$0 @ 0x1800407C4 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Sticke_ea_1800407C4.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Initialization_::_1_::dtor$0 @ 0x18008CCB7 (_SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Initialization_--_1_--dtor$0.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B2404 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Initialization_::_1_::dtor$0 @ 0x1800B2511 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_1800B2511.c)
 *     ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B25B4 (-_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::DataModel::CActionSetting::_InvokeInternal_::_1_::dtor$0 @ 0x1800B274F (_SystemSettings--DataModel--CActionSetting--_InvokeInternal_--_1_--dtor$0.c)
 *     ?_Initialization@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E3E4C (-_Initialization@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@Syst.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Initialization_::_1_::dtor$0 @ 0x1800E3F59 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNot.c)
 *     ?_Initialization@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B200C (-_Initialization@-$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Initialization_::_1_::dtor$0 @ 0x1801B2119 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceN_ea_1801B2119.c)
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
