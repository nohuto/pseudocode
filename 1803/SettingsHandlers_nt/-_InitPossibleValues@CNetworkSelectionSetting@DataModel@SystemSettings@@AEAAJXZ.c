/*
 * XREFs of ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF0E0
 * Callers:
 *     ?GetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DB740 (-GetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 *     ?get_IsApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E0D40 (-get_IsApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Register@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800DC840 (-Register@-$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF714 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180113308 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_InitPossibleValues(
        SystemSettings::DataModel::CNetworkSelectionSetting *this)
{
  int ResourceStringById; // ebx
  __int64 v3; // rcx
  unsigned __int16 **v4; // r8

  ResourceStringById = 0;
  if ( !*((_BYTE *)this + 969) )
  {
    *((_BYTE *)this + 969) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(*((void **)this + 35));
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::Register(
      v3,
      (__int64)this + 32);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 936);
    *((_QWORD *)this + 118) = -1LL;
    *((_QWORD *)this + 119) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_Autoselect",
                           (STRSAFE_LPWSTR *)this + 117,
                           v4);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList(this);
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 8) + 168LL))((char *)this + 64, 0LL);
  }
  return (unsigned int)ResourceStringById;
}
