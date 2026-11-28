/*
 * XREFs of ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x180556B64
 * Callers:
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x18054FE10 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1805511F0 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180086850 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800AD710 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800E7A28 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        HWND a2)
{
  struct wil::details::IFunctorHost *v2; // r8
  _QWORD v3[2]; // [rsp+20h] [rbp-19h] BYREF
  struct DiagnosticsInfo v4; // [rsp+30h] [rbp-9h] BYREF
  const char *v5; // [rsp+38h] [rbp-1h]
  const char *v6; // [rsp+40h] [rbp+7h]
  __int16 v7; // [rsp+48h] [rbp+Fh]
  _QWORD v8[2]; // [rsp+50h] [rbp+17h] BYREF
  _BYTE v9[8]; // [rsp+60h] [rbp+27h] BYREF
  __int64 v10; // [rsp+68h] [rbp+2Fh]
  int v11; // [rsp+74h] [rbp+3Bh]
  struct DiagnosticsInfo retaddr; // [rsp+98h] [rbp+5Fh]
  HWND v13; // [rsp+A8h] [rbp+6Fh] BYREF

  v13 = a2;
  v3[0] = this;
  v3[1] = &v13;
  v4 = retaddr;
  v5 = "shell\\shell32\\banners\\bannerbase.cpp";
  v6 = "BannerButtonInit";
  v7 = 108;
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService((__int64)this, 0x74u);
  v8[0] = &off_1805A93F0;
  v8[1] = v3;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9, 10397285, &v4);
  wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v9, v2);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
}
