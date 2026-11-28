/*
 * XREFs of ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1801B2178
 * Callers:
 *     ?LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801A8150 (-LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILaunc.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1801A8270 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 *     ?LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAUIPropertySet@Collections@34@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1801A8CE0 (-LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@.c)
 *     ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1801A8DB0 (-LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAU.c)
 *     ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x1801A8ED0 (-LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRunt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801ACA18 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z @ 0x1801B23E0 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CBrokeredLauncher::_ValidateOptionsAndSeterror(
        Windows::System::ILauncherOptions *pOptions,
        bool fFileLaunch)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  BOOL IsStringEmpty; // ebx
  HRESULT v7; // eax
  HRESULT v8; // eax
  Windows::Internal::String strContentType; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> spFallbackUri; // [rsp+50h] [rbp+20h] BYREF
  Windows::Internal::String strApplicationDisplayName; // [rsp+60h] [rbp+30h] BYREF
  Windows::Internal::String strPreferredApplication; // [rsp+68h] [rbp+38h] BYREF

  v10 = -2LL;
  CBrokeredLauncher::_ValidatePointerAndSetError(pOptions);
  strPreferredApplication._hstring = 0LL;
  v4 = pOptions->get_PreferredApplicationPackageFamilyName(pOptions, (HSTRING__ **)&strPreferredApplication);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x22Eu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
    __debugbreak();
  }
  strApplicationDisplayName._hstring = 0LL;
  v5 = pOptions->get_PreferredApplicationDisplayName(pOptions, (HSTRING__ **)&strApplicationDisplayName);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x231u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v5);
    __debugbreak();
  }
  IsStringEmpty = WindowsIsStringEmpty(strPreferredApplication._hstring);
  if ( IsStringEmpty != WindowsIsStringEmpty(strApplicationDisplayName._hstring) )
  {
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&LInf, 0x2CF6u);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x236u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147024809);
    __debugbreak();
  }
  spFallbackUri.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFallbackUri);
  v7 = pOptions->get_FallbackUri(pOptions, (Windows::Foundation::IUriRuntimeClass **)&spFallbackUri);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x23Au, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
    __debugbreak();
  }
  if ( spFallbackUri.ptr_
    && (!WindowsIsStringEmpty(strPreferredApplication._hstring)
     || !WindowsIsStringEmpty(strApplicationDisplayName._hstring)) )
  {
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&LInf, 0x2CF7u);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x23Fu,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147024809);
    __debugbreak();
  }
  if ( fFileLaunch )
  {
    strContentType._hstring = 0LL;
    v8 = pOptions->get_ContentType(pOptions, (HSTRING__ **)&strContentType);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x245u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
      __debugbreak();
    }
    if ( !WindowsIsStringEmpty(strContentType._hstring) )
    {
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&LInf, 0x2CF8u);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x249u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147024809);
    }
    if ( strContentType._hstring )
      WindowsDeleteString(strContentType._hstring);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFallbackUri);
  if ( strApplicationDisplayName._hstring )
    WindowsDeleteString(strApplicationDisplayName._hstring);
  if ( strPreferredApplication._hstring )
    WindowsDeleteString(strPreferredApplication._hstring);
}
