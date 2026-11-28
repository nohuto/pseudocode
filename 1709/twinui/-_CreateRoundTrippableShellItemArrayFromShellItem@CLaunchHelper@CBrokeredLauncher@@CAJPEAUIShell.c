/*
 * XREFs of ?_CreateRoundTrippableShellItemArrayFromShellItem@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x1801AD99C
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801B0A30 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spocShellItemArray);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               1u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (LPVOID *)&spocShellItemArray.ptr_);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x9DDu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Instance);
    __debugbreak();
  }
  v5 = spocShellItemArray.ptr_->AddObject(spocShellItemArray.ptr_, pShellItem);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x9DFu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v5);
    __debugbreak();
  }
  v6 = spocShellItemArray.ptr_->QueryInterface(
         spocShellItemArray.ptr_,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         (void **)ppShellItemArray);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x9E0u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spocShellItemArray);
  return 0LL;
}
