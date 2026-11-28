/*
 * XREFs of ?_CreateRoundTrippableShellItemArrayFromShellItem@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x1800A59FC
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A4440 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CreateRoundTrippableShellItemArrayFromShellItem(
        struct IShellItem *a1,
        struct IShellItemArray **a2)
{
  HRESULT v4; // eax
  int v5; // eax
  int v6; // eax
  int ppv; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID v10; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v4 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 1u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v10);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB83,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v4,
      ppv);
    __debugbreak();
  }
  v5 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)v10 + 40LL))(v10, a1);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB85,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v5,
      ppv);
    __debugbreak();
  }
  v6 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))v10)(
         v10,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         a2);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB86,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v6,
      ppv);
    JUMPOUT(0x18010CEF2LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return 0LL;
}
