/*
 * XREFs of ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1800A4260
 * Callers:
 *     ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1800A4380 (-LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAU.c)
 *     ?LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015C650 (-LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILaunc.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x18015C790 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 *     ?LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAUIPropertySet@Collections@34@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x18015D400 (-LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@.c)
 *     ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x18015D5D0 (-LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRunt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CBrokeredLauncher::_ValidateOptionsAndSeterror(struct Windows::System::ILauncherOptions *a1, char a2)
{
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  BOOL IsStringEmpty; // ebx
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  int v11; // eax
  HSTRING v12[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v14; // [rsp+50h] [rbp+20h] BYREF
  HSTRING v15; // [rsp+60h] [rbp+30h] BYREF
  HSTRING string; // [rsp+68h] [rbp+38h] BYREF

  v12[1] = (HSTRING)-2LL;
  if ( !a1 )
  {
    OriginateErrorWithResourceString(-2147467261, (HINSTANCE)&_ImageBase, 0x2CEDu);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2D1,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80004003LL,
      (int)v12[0]);
    goto LABEL_13;
  }
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::System::ILauncherOptions *, HSTRING *))(*(_QWORD *)a1 + 88LL))(
         a1,
         &string);
  v5 = retaddr;
  if ( v4 < 0 )
  {
LABEL_13:
    wil::details::in1diag3::Throw_Hr(
      v5,
      (void *)0x2DA,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v4,
      (int)v12[0]);
LABEL_14:
    wil::details::in1diag3::Throw_Hr(
      v7,
      (void *)0x2DD,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v6,
      (int)v12[0]);
    __debugbreak();
  }
  v15 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct Windows::System::ILauncherOptions *, HSTRING *))(*(_QWORD *)a1 + 104LL))(
         a1,
         &v15);
  v7 = retaddr;
  if ( v6 < 0 )
    goto LABEL_14;
  IsStringEmpty = WindowsIsStringEmpty(string);
  if ( IsStringEmpty != WindowsIsStringEmpty(v15) )
  {
    OriginateErrorWithResourceString(-2147024809, (HINSTANCE)&_ImageBase, 0x2CF6u);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2E2,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070057LL,
      (int)v12[0]);
LABEL_16:
    wil::details::in1diag3::Throw_Hr(
      v10,
      (void *)0x2E6,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v9,
      (int)v12[0]);
    __debugbreak();
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v9 = (*(__int64 (__fastcall **)(struct Windows::System::ILauncherOptions *, __int64 *))(*(_QWORD *)a1 + 120LL))(
         a1,
         &v14);
  v10 = retaddr;
  if ( v9 < 0 )
    goto LABEL_16;
  if ( v14 && (!WindowsIsStringEmpty(string) || !WindowsIsStringEmpty(v15)) )
  {
    OriginateErrorWithResourceString(-2147024809, (HINSTANCE)&_ImageBase, 0x2CF7u);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2EB,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070057LL,
      (int)v12[0]);
    __debugbreak();
  }
  if ( a2 )
  {
    v12[0] = 0LL;
    v11 = (*(__int64 (__fastcall **)(struct Windows::System::ILauncherOptions *, HSTRING *))(*(_QWORD *)a1 + 136LL))(
            a1,
            v12);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2F1,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v11,
        (int)v12[0]);
      __debugbreak();
    }
    if ( !WindowsIsStringEmpty(v12[0]) )
    {
      OriginateErrorWithResourceString(-2147024809, (HINSTANCE)&_ImageBase, 0x2CF8u);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2F5,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80070057LL,
        (int)v12[0]);
    }
    if ( v12[0] )
      WindowsDeleteString(v12[0]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( v15 )
    WindowsDeleteString(v15);
  if ( string )
    WindowsDeleteString(string);
}
