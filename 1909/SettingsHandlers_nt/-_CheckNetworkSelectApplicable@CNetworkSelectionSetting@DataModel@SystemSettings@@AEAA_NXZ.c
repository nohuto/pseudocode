/*
 * XREFs of ?_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180107A18
 * Callers:
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180108BB4 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DBD8C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_FreeDeviceCapability@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAXPEAUMBN_INTERFACE_CAPS@@@Z @ 0x180107D58 (-_FreeDeviceCapability@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAXPEAUMBN_INTERFACE.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_CheckNetworkSelectApplicable(
        SystemSettings::DataModel::CNetworkSelectionSetting *this)
{
  char v2; // di
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rbx
  SystemSettings::DataModel::CNetworkSelectionSetting *v4; // rcx
  struct MBN_INTERFACE_CAPS v6; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v7; // [rsp+B0h] [rbp+67h] BYREF
  int v8; // [rsp+B8h] [rbp+6Fh] BYREF
  int v9; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v10; // [rsp+C8h] [rbp+7Fh] BYREF

  *((_BYTE *)this + 975) = 0;
  *((_BYTE *)this + 968) = 0;
  v7 = 0;
  v2 = 1;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\Network",
         (const WCHAR *)L"DisplayNetworkSelection",
         &v7) >= 0
    && v7 == 1 )
  {
    *((_BYTE *)this + 975) = 1;
    *((_BYTE *)this + 968) = 1;
  }
  else
  {
    v10 = 0LL;
    v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 116);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( (**v3)(v3, &GUID_dcbbbab6_2009_4bbb_aaee_338e368af6fa, &v10) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 24LL))(v10, &v8) >= 0
      && (unsigned int)(v8 - 4) <= 1
      && (*(int (__fastcall **)(_QWORD, struct MBN_INTERFACE_CAPS *))(**((_QWORD **)this + 116) + 32LL))(
           *((_QWORD *)this + 116),
           &v6) >= 0 )
    {
      if ( (v6.controlCaps & 1) != 0
        && v6.cellularClass != MBN_CELLULAR_CLASS_CDMA
        && (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 116) + 48LL))(*((_QWORD *)this + 116), &v9) >= 0 )
      {
        *((_BYTE *)this + 968) = (unsigned int)(v9 - 6) > 1;
      }
      SystemSettings::DataModel::CNetworkSelectionSetting::_FreeDeviceCapability(v4, &v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    return *((_BYTE *)this + 968);
  }
  return v2;
}
