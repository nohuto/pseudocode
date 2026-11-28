/*
 * XREFs of ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801629BC
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A1D58 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801624E0 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800A3958 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A3B84 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x180160394 (-SetIgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x180162BE0 (-_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z.c)
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x18016533C (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIShellItem@@PEBG@Z @ 0x1801659E8 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIShell.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Foundation::IUriRuntimeClass *pUri)
{
  HRESULT v4; // eax
  HRESULT Lpcwstr; // eax
  bool v6; // dl
  HRESULT v7; // eax
  HRESULT v8; // eax
  CBrokeredLauncher::CLaunchHelper::AssocStatus AssocStatus; // eax
  HRESULT v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  Windows::Internal::String strScheme; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  const wchar_t *pszScheme; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+58h] [rbp+20h] BYREF

  v14 = -2LL;
  try
  {
    strScheme._hstring = 0LL;
    v4 = pUri->get_SchemeName(pUri, (HSTRING__ **)&strScheme);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0xA11u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&strScheme, &pszScheme);
    if ( Lpcwstr < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0xA14u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Lpcwstr);
    if ( !CBrokeredLauncher::CLaunchHelper::_StringEquals(pszScheme, L"http")
      && !CBrokeredLauncher::CLaunchHelper::_StringEquals(pszScheme, L"https")
      && !CBrokeredLauncher::CLaunchHelper::_StringEquals(pszScheme, L"ms-windows-store") )
    {
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CEFu);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0xA1Bu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147024809);
    }
    v7 = CBrokeredLauncher::CLaunchHelper::SetIgnoreAppUriHandlers(this, v6);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0xA1Fu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
    spShellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
    v8 = CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
           this,
           pUri,
           pszScheme,
           &spShellItem.ptr_);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0xA22u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
    AssocStatus = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(this, 0, spShellItem.ptr_, pszScheme);
    v10 = CBrokeredLauncher::CLaunchHelper::_DoLaunch(this, 0, spShellItem.ptr_, AssocStatus);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0xA29u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
    if ( strScheme._hstring )
      WindowsDeleteString(strScheme._hstring);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0xA2Cu,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v11);
  }
  return result;
}
