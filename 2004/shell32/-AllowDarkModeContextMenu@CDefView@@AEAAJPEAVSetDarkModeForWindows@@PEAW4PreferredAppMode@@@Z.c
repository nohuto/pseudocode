/*
 * XREFs of ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x1801E3D14
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801F6F50 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D6EC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _lambda_ed5d3eb975d81332fd5423395b3fc0e7_::operator() @ 0x18011DB24 (_lambda_ed5d3eb975d81332fd5423395b3fc0e7_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::AllowDarkModeContextMenu(
        CDefView *this,
        struct SetDarkModeForWindows *a2,
        enum PreferredAppMode *a3)
{
  int v3; // eax
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-60h] BYREF
  int v7; // [rsp+2Ch] [rbp-54h]
  _QWORD v8[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v9[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v10; // [rsp+50h] [rbp-30h]
  const char *v11; // [rsp+58h] [rbp-28h]
  __int16 v12; // [rsp+60h] [rbp-20h]
  enum PreferredAppMode *v13; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  struct SetDarkModeForWindows *v15; // [rsp+98h] [rbp+18h] BYREF

  v15 = a2;
  v13 = a3;
  *(_DWORD *)a3 = 0;
  v8[0] = &v15;
  v8[1] = this;
  v8[2] = &v13;
  *(_QWORD *)v9 = retaddr;
  v10 = "shell\\shell32\\defview.cpp";
  v11 = "DefView_ContextMenuInit";
  v12 = 1746;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0x70u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
  v3 = lambda_ed5d3eb975d81332fd5423395b3fc0e7_::operator()((__int64)v8);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v9);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6D8,
    (__int64)"shell\\shell32\\defview.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
