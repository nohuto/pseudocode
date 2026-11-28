/*
 * XREFs of ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18040B070
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180077330 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18007A1CC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800C24E4 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_5230707b76cdbb1a2ff3080cfbca8ccb_::operator() @ 0x180408698 (_lambda_5230707b76cdbb1a2ff3080cfbca8ccb_--operator().c)
 */

void __fastcall CListViewHost::OnDPIChanged(CListViewHost *this)
{
  int v2; // eax
  __int64 v3; // rcx
  int v4; // eax
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v7[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v8; // [rsp+38h] [rbp-20h]
  const char *v9; // [rsp+40h] [rbp-18h]
  __int16 v10; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  enum FOLDERVIEWMODE *v12; // [rsp+60h] [rbp+8h] BYREF

  v2 = CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5741LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2);
  *(_QWORD *)v7 = retaddr;
  v9 = "OnDPIChanged";
  v10 = 5743;
  v12 = (enum FOLDERVIEWMODE *)this;
  v8 = "shell\\shell32\\listviewhost.cpp";
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v3, 0, 1uLL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5);
  v4 = lambda_5230707b76cdbb1a2ff3080cfbca8ccb_::operator()(&v12);
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v5,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (__int64)v7);
  if ( *(_QWORD *)v5 )
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)((char *)this + 136), 1);
}
