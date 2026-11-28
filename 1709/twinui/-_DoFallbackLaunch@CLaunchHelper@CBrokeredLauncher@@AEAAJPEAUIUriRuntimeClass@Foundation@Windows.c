/*
 * XREFs of ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801ADF68
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801ADA9C (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801AE20C (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801A5E24 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?SetIgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1801AB968 (-SetIgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801ACA18 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1801AD130 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x1801AE180 (-_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z.c)
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x1801B1808 (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIShellItem@@PEBG@Z @ 0x1801B2074 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIShell.c)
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
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x875u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&strScheme, &pszScheme);
    if ( Lpcwstr < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x878u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Lpcwstr);
    if ( !CBrokeredLauncher::CLaunchHelper::_StringEquals(pszScheme, L"http")
      && !CBrokeredLauncher::CLaunchHelper::_StringEquals(pszScheme, L"https")
      && !CBrokeredLauncher::CLaunchHelper::_StringEquals(pszScheme, L"ms-windows-store") )
    {
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&LInf, 0x2CEFu);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x87Fu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147024809);
    }
    v7 = CBrokeredLauncher::CLaunchHelper::SetIgnoreAppUriHandlers(this, v6);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x883u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
    spShellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
    v8 = CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
           this,
           pUri,
           pszScheme,
           &spShellItem.ptr_);
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x886u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
    AssocStatus = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(this, 0, spShellItem.ptr_, pszScheme);
    v10 = CBrokeredLauncher::CLaunchHelper::_DoLaunch(this, 0, spShellItem.ptr_, AssocStatus);
    if ( v10 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x88Du, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
    if ( strScheme._hstring )
      WindowsDeleteString(strScheme._hstring);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x890u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v11);
  }
  return result;
}
