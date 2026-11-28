/*
 * XREFs of ?_CreateRoundTrippableShellItemArrayFromShellItem@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x1800A3694
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A20F0 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CreateRoundTrippableShellItemArrayFromShellItem(
        IShellItem *pShellItem,
        IShellItemArray **ppShellItemArray)
{
  int Instance; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectCollection> spocShellItemArray; // [rsp+58h] [rbp+10h] BYREF

  *ppShellItemArray = 0LL;
  spocShellItemArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocShellItemArray);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               1u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (LPVOID *)&spocShellItemArray.ptr_);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xB78u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Instance);
    __debugbreak();
  }
  v5 = spocShellItemArray.ptr_->AddObject(spocShellItemArray.ptr_, pShellItem);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xB7Au, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v5);
    __debugbreak();
  }
  v6 = spocShellItemArray.ptr_->QueryInterface(
         spocShellItemArray.ptr_,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         (void **)ppShellItemArray);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xB7Bu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
    JUMPOUT(0x1800F5C12LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocShellItemArray);
  return 0LL;
}
