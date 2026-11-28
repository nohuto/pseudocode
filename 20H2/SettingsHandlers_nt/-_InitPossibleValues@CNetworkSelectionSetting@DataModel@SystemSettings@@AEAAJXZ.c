/*
 * XREFs of ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A427C
 * Callers:
 *     ?get_IsApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A3D00 (-get_IsApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A3E20 (-GetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009B21C (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A4328 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A5780 (-Register@-$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_InitPossibleValues(
        SystemSettings::DataModel::CNetworkSelectionSetting *this)
{
  int ResourceStringById; // edi
  __int64 v3; // rcx
  unsigned __int16 **v4; // r8
  void *v5; // rcx

  ResourceStringById = 0;
  if ( !*((_BYTE *)this + 969) )
  {
    *((_BYTE *)this + 969) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *((char **)this + 35),
      (__int64)this);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::Register(
      v3,
      (char *)this + 32);
    v5 = (void *)*((_QWORD *)this + 117);
    if ( v5 )
    {
      CoTaskMemFree(v5);
      *((_QWORD *)this + 117) = 0LL;
    }
    *((_QWORD *)this + 118) = -1LL;
    *((_QWORD *)this + 119) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_Autoselect",
                           (unsigned __int16 **)this + 117,
                           v4);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList(this);
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 8) + 168LL))((char *)this + 64, 0LL);
  }
  return (unsigned int)ResourceStringById;
}
