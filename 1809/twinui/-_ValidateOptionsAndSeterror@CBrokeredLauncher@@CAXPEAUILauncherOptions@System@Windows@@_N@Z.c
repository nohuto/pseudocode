/*
 * XREFs of ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z @ 0x18014A2E4
 * Callers:
 *     ?LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18013ECD0 (-LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILaunc.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x18013EDE0 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 *     ?LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAUIPropertySet@Collections@34@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x18013FAC0 (-LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@.c)
 *     ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x18013FC60 (-LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAU.c)
 *     ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x18013FD70 (-LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRunt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180122A84 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z @ 0x18014A584 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CBrokeredLauncher::_ValidateOptionsAndSeterror(struct Windows::System::ILauncherOptions *a1, char a2)
{
  int v4; // eax
  int v5; // eax
  BOOL IsStringEmpty; // ebx
  int v7; // eax
  int v8; // eax
  HSTRING v9[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v11; // [rsp+50h] [rbp+20h] BYREF
  HSTRING v12; // [rsp+60h] [rbp+30h] BYREF
  HSTRING string; // [rsp+68h] [rbp+38h] BYREF

  v9[1] = (HSTRING)-2LL;
  CBrokeredLauncher::_ValidatePointerAndSetError(a1);
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::System::ILauncherOptions *, HSTRING *))(*(_QWORD *)a1 + 88LL))(
         a1,
         &string);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      629LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v12 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::System::ILauncherOptions *, HSTRING *))(*(_QWORD *)a1 + 104LL))(
         a1,
         &v12);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      632LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  IsStringEmpty = WindowsIsStringEmpty(string);
  if ( IsStringEmpty != WindowsIsStringEmpty(v12) )
  {
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0x2CF6u);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      637LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v7 = (*(__int64 (__fastcall **)(struct Windows::System::ILauncherOptions *, __int64 *))(*(_QWORD *)a1 + 120LL))(
         a1,
         &v11);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      641LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  if ( v11 && (!WindowsIsStringEmpty(string) || !WindowsIsStringEmpty(v12)) )
  {
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0x2CF7u);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      646LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  if ( a2 )
  {
    v9[0] = 0LL;
    v8 = (*(__int64 (__fastcall **)(struct Windows::System::ILauncherOptions *, HSTRING *))(*(_QWORD *)a1 + 136LL))(
           a1,
           v9);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        652LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v8);
      __debugbreak();
    }
    if ( !WindowsIsStringEmpty(v9[0]) )
    {
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0x2CF8u);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        656LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80070057LL);
    }
    if ( v9[0] )
      WindowsDeleteString(v9[0]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( v12 )
    WindowsDeleteString(v12);
  if ( string )
    WindowsDeleteString(string);
}
