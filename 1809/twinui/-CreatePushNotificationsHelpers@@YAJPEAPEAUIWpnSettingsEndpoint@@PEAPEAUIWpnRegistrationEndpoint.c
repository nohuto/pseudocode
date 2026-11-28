/*
 * XREFs of ?CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint@@@Z @ 0x180418828
 * Callers:
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x18041B774 (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x18009D06B (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreatePushNotificationsHelpers(
        struct IWpnSettingsEndpoint **a1,
        struct IWpnRegistrationEndpoint **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rbx
  struct IWpnSettingsEndpoint *v6; // rax
  __int64 v8; // [rsp+50h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+28h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v8 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance_0(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         4u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &IID_IWpnPlatform,
           &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
           &v8);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  if ( v4 >= 0 )
  {
    ppv = 0LL;
    v5 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v5 + 48LL))(v5, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct IWpnRegistrationEndpoint **))(*(_QWORD *)v8 + 40LL))(v8, a2);
      if ( v4 >= 0 )
      {
        v6 = (struct IWpnSettingsEndpoint *)ppv;
        ppv = 0LL;
        *a1 = v6;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v4;
}
