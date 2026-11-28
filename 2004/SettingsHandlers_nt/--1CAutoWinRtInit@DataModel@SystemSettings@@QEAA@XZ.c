/*
 * XREFs of ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x180016978
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::_Initialization_::_1_::dtor$0 @ 0x18023C268 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCon.c)
 *     _SystemSettings::DataModel::CDataSettingBase_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::_SetValue_::_1_::dtor$0 @ 0x18023C850 (_SystemSettings--DataModel--CDataSettingBase_long_(__cdecl_)(SystemSettings--DataMo_ea_18023C850.c)
 *     _SystemSettings::DataModel::CActionSettingBase_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::_InvokeInternal_::_1_::dtor$0 @ 0x1802410E0 (_SystemSettings--DataModel--CActionSettingBase_long_(__cdecl_)(SystemSettings--Data_ea_1802410E0.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit(
        SystemSettings::DataModel::CAutoWinRtInit *this)
{
  if ( *(_BYTE *)this )
  {
    RoUninitialize(this);
    *(_BYTE *)this = 0;
  }
  if ( *((_BYTE *)this + 1) )
  {
    CoUninitialize();
    *((_BYTE *)this + 1) = 0;
  }
}
