/*
 * XREFs of ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18042CCD4
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180080D30 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007895C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800CCCD4 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     _lambda_bd953adf2a48e90ebaf54daa422736f6_::operator() @ 0x1801283C4 (_lambda_bd953adf2a48e90ebaf54daa422736f6_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::OnDPIChanged(CListViewHost *this)
{
  int v2; // eax
  int v3; // eax
  int v4[2]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v6[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v7; // [rsp+38h] [rbp-20h]
  const char *v8; // [rsp+40h] [rbp-18h]
  __int16 v9; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CListViewHost *v11; // [rsp+60h] [rbp+8h] BYREF

  v2 = CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5747LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2);
  v11 = this;
  *(_QWORD *)v6 = retaddr;
  v7 = "shell\\shell32\\listviewhost.cpp";
  v8 = "OnDPIChanged";
  v9 = 5749;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    0,
    1uLL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v4);
  v3 = lambda_bd953adf2a48e90ebaf54daa422736f6_::operator()(&v11);
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (__int64)v4,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (__int64)v6);
  if ( *(_QWORD *)v4 )
    *(_DWORD *)(*(_QWORD *)v4 + 16LL) = v5;
  CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)((char *)this + 136), 1);
}
