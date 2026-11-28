/*
 * XREFs of ?LimitPickerToCurrentAppAndAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ @ 0x1800E6B40
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800EC734 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CBrokeredLauncher::CLaunchHelper::LimitPickerToCurrentAppAndAppUriHandlers(
        CBrokeredLauncher::CLaunchHelper *this)
{
  bool v1; // bl
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  char v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v5 = 0LL;
  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    if ( (**v2)(v2, &GUID_ef6fd10e_e6fb_4814_a44e_57e8b9d9a01b, &v5) >= 0
      && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 48LL))(v5, &v4) >= 0 )
    {
      v1 = v4 != 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v1;
}
