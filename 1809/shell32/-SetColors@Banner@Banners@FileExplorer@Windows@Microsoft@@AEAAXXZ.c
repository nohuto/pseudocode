/*
 * XREFs of ?SetColors@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18054E110
 * Callers:
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x1800115D0 (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18054DD00 (-OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009FA20 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_2f1b93d69b8583c65d664a261c281bcd_::operator() @ 0x18054D524 (_lambda_2f1b93d69b8583c65d664a261c281bcd_--operator().c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::SetColors(
        Microsoft::Windows::FileExplorer::Banners::Banner *this)
{
  int v1; // eax
  int v2[2]; // [rsp+20h] [rbp-38h] BYREF
  int v3; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v4[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v5; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  DirectUI::Element *v7; // [rsp+60h] [rbp+8h] BYREF

  v4[0] = retaddr;
  v4[1] = "shell\\shell32\\banners\\banner.cpp";
  v4[2] = "BannerBackgroundAndTextInit";
  v5 = 350;
  v7 = this;
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService((__int64)this, 0x75u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v2);
  v1 = lambda_2f1b93d69b8583c65d664a261c281bcd_::operator()(&v7);
  if ( v1 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v1,
      (__int64)v2,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v4);
  if ( *(_QWORD *)v2 )
    *(_DWORD *)(*(_QWORD *)v2 + 16LL) = v3;
}
