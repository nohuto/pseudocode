/*
 * XREFs of ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1800A1F18
 * Callers:
 *     ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1800A2030 (-LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAU.c)
 *     ?LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015CEE0 (-LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILaunc.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x18015D020 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 *     ?LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAUIPropertySet@Collections@34@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x18015DD10 (-LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@.c)
 *     ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x18015DEE0 (-LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRunt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CBrokeredLauncher::_ValidateOptionsAndSeterror(
        Windows::System::ILauncherOptions *pOptions,
        bool fFileLaunch)
{
  HRESULT v4; // eax
  void *v5; // rcx
  HRESULT v6; // eax
  void *v7; // rcx
  BOOL IsStringEmpty; // ebx
  HRESULT v9; // eax
  void *v10; // rcx
  HRESULT v11; // eax
  Windows::Internal::String strContentType; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> spFallbackUri; // [rsp+50h] [rbp+20h] BYREF
  Windows::Internal::String strApplicationDisplayName; // [rsp+60h] [rbp+30h] BYREF
  Windows::Internal::String strPreferredApplication; // [rsp+68h] [rbp+38h] BYREF

  v13 = -2LL;
  if ( !pOptions )
  {
    OriginateErrorWithResourceString(-2147467261, (HINSTANCE__ *)&CLSID_OpenControlPanel, 0x2CEDu);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x2C6u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147467261);
    goto LABEL_13;
  }
  strPreferredApplication._hstring = 0LL;
  v4 = pOptions->get_PreferredApplicationPackageFamilyName(pOptions, (HSTRING__ **)&strPreferredApplication);
  v5 = retaddr;
  if ( v4 < 0 )
  {
LABEL_13:
    wil::details::in1diag3::Throw_Hr(v5, 0x2CFu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
LABEL_14:
    wil::details::in1diag3::Throw_Hr(v7, 0x2D2u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
    __debugbreak();
  }
  strApplicationDisplayName._hstring = 0LL;
  v6 = pOptions->get_PreferredApplicationDisplayName(pOptions, (HSTRING__ **)&strApplicationDisplayName);
  v7 = retaddr;
  if ( v6 < 0 )
    goto LABEL_14;
  IsStringEmpty = WindowsIsStringEmpty(strPreferredApplication._hstring);
  if ( IsStringEmpty != WindowsIsStringEmpty(strApplicationDisplayName._hstring) )
  {
    OriginateErrorWithResourceString(-2147024809, (HINSTANCE__ *)&CLSID_OpenControlPanel, 0x2CF6u);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x2D7u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147024809);
LABEL_16:
    wil::details::in1diag3::Throw_Hr(v10, 0x2DBu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v9);
    __debugbreak();
  }
  spFallbackUri.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFallbackUri);
  v9 = pOptions->get_FallbackUri(pOptions, (Windows::Foundation::IUriRuntimeClass **)&spFallbackUri);
  v10 = retaddr;
  if ( v9 < 0 )
    goto LABEL_16;
  if ( spFallbackUri.ptr_
    && (!WindowsIsStringEmpty(strPreferredApplication._hstring)
     || !WindowsIsStringEmpty(strApplicationDisplayName._hstring)) )
  {
    OriginateErrorWithResourceString(-2147024809, (HINSTANCE__ *)&CLSID_OpenControlPanel, 0x2CF7u);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x2E0u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147024809);
    __debugbreak();
  }
  if ( fFileLaunch )
  {
    strContentType._hstring = 0LL;
    v11 = pOptions->get_ContentType(pOptions, (HSTRING__ **)&strContentType);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x2E6u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v11);
      __debugbreak();
    }
    if ( !WindowsIsStringEmpty(strContentType._hstring) )
    {
      OriginateErrorWithResourceString(-2147024809, (HINSTANCE__ *)&CLSID_OpenControlPanel, 0x2CF8u);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x2EAu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147024809);
    }
    if ( strContentType._hstring )
      WindowsDeleteString(strContentType._hstring);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFallbackUri);
  if ( strApplicationDisplayName._hstring )
    WindowsDeleteString(strApplicationDisplayName._hstring);
  if ( strPreferredApplication._hstring )
    WindowsDeleteString(strPreferredApplication._hstring);
}
