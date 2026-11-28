/*
 * XREFs of ?EnableDarkModeForButton@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXPEAUHWND__@@@Z @ 0x18054D884
 * Callers:
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x1800115D0 (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009FA20 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800C94AC (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800E2F00 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::EnableDarkModeForButton(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        HWND a2)
{
  __int64 v2; // rdx
  struct wil::details::IFunctorHost *v3; // r8
  _QWORD v4[2]; // [rsp+20h] [rbp-19h] BYREF
  struct DiagnosticsInfo v5; // [rsp+30h] [rbp-9h] BYREF
  const char *v6; // [rsp+38h] [rbp-1h]
  const char *v7; // [rsp+40h] [rbp+7h]
  __int16 v8; // [rsp+48h] [rbp+Fh]
  _QWORD v9[2]; // [rsp+50h] [rbp+17h] BYREF
  _BYTE v10[8]; // [rsp+60h] [rbp+27h] BYREF
  __int64 v11; // [rsp+68h] [rbp+2Fh]
  int v12; // [rsp+74h] [rbp+3Bh]
  struct DiagnosticsInfo retaddr; // [rsp+98h] [rbp+5Fh]
  HWND v14; // [rsp+A8h] [rbp+6Fh] BYREF

  v14 = a2;
  v4[0] = this;
  v4[1] = &v14;
  v5 = retaddr;
  v6 = "shell\\shell32\\banners\\banner.cpp";
  v7 = "BannerButtonInit";
  v8 = 339;
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService((__int64)this, 0x74u);
  v9[0] = &off_1805A6830;
  v9[1] = v4;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v10, v2, &v5);
  wil::details::RunFunctor((wil::details *)v9, (struct wil::details::IFunctor *)v10, v3);
  if ( v11 )
    *(_DWORD *)(v11 + 16) = v12;
}
