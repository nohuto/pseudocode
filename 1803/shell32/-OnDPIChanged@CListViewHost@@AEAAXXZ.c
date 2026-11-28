/*
 * XREFs of ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18039E3A8
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180081840 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009B3EC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_4ae0ecb811d8221cc9507fcfba99ede1_::operator() @ 0x18039A6C0 (_lambda_4ae0ecb811d8221cc9507fcfba99ede1_--operator().c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18039F60C (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 */

void __fastcall CListViewHost::OnDPIChanged(CListViewHost *this)
{
  int v2; // eax
  __int64 v3; // rcx
  bool v4; // dl
  int v5; // eax
  int v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v8[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v9; // [rsp+38h] [rbp-20h]
  const char *v10; // [rsp+40h] [rbp-18h]
  __int16 v11; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CListViewHost *v13; // [rsp+60h] [rbp+8h] BYREF

  v2 = CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x166E,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2);
  *(_QWORD *)v8 = retaddr;
  v10 = "OnDPIChanged";
  v11 = 5744;
  v13 = this;
  v9 = "shell\\shell32\\listviewhost.cpp";
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v3, 0, 1uLL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6, v4);
  v5 = lambda_4ae0ecb811d8221cc9507fcfba99ede1_::operator()(&v13);
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (__int64)v8);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)((char *)this + 136), 1);
}
