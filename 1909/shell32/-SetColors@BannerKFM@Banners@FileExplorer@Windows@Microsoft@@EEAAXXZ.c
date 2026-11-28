/*
 * XREFs of ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x180550FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005C820 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_e92b740c3d5a452042ef7d2f1b547d0c_::operator() @ 0x1805507AC (_lambda_e92b740c3d5a452042ef7d2f1b547d0c_--operator().c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this)
{
  bool v1; // dl
  int v2; // eax
  int v3[2]; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v5[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v6; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  DirectUI::Element *v8; // [rsp+60h] [rbp+8h] BYREF

  v5[0] = retaddr;
  v5[1] = "shell\\shell32\\banners\\bannerkfm.cpp";
  v5[2] = "BannerBackgroundAndTextInit";
  v6 = 139;
  v8 = this;
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService((__int64)this, 0x75u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v3, v1);
  v2 = lambda_e92b740c3d5a452042ef7d2f1b547d0c_::operator()(&v8);
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (__int64)v3,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v5);
  if ( *(_QWORD *)v3 )
    *(_DWORD *)(*(_QWORD *)v3 + 16LL) = v4;
}
