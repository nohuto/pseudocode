/*
 * XREFs of ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x1805515C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180086850 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_e92b740c3d5a452042ef7d2f1b547d0c_::operator() @ 0x180550D8C (_lambda_e92b740c3d5a452042ef7d2f1b547d0c_--operator().c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this)
{
  int v1; // eax
  int v2[2]; // [rsp+20h] [rbp-38h] BYREF
  int v3; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v4[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v5; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  DirectUI::Element *v7; // [rsp+60h] [rbp+8h] BYREF

  v4[0] = retaddr;
  v4[1] = "shell\\shell32\\banners\\bannerkfm.cpp";
  v4[2] = "BannerBackgroundAndTextInit";
  v5 = 139;
  v7 = this;
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService((__int64)this, 0x75u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v2);
  v1 = lambda_e92b740c3d5a452042ef7d2f1b547d0c_::operator()(&v7);
  if ( v1 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v1,
      (__int64)v2,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v4);
  if ( *(_QWORD *)v2 )
    *(_DWORD *)(*(_QWORD *)v2 + 16LL) = v3;
}
