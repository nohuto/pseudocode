/*
 * XREFs of ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x1801C1ED4
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D53B0 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180086850 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z @ 0x180087744 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadAndSetFileExplorerAppMode@@YA?AW4PreferredAppMode@@_N@Z @ 0x1800B56C0 (-LoadAndSetFileExplorerAppMode@@YA-AW4PreferredAppMode@@_N@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

__int64 __fastcall CDefView::AllowDarkModeContextMenu(
        HWND *this,
        struct SetDarkModeForWindows *a2,
        enum PreferredAppMode *a3)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  int v10; // eax
  int v12[2]; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v14[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v15; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_DWORD *)a3 = 0;
  v14[0] = retaddr;
  v14[1] = "shell\\shell32\\defview.cpp";
  v14[2] = "DefView_ContextMenuInit";
  v15 = 1754;
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService((__int64)this, 0x70u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12);
  v6 = SetDarkModeForWindows::AllowDarkModeForWindow(a2, this[79], *((_BYTE *)this + 1472) == 0);
  v9 = v6;
  if ( v6 >= 0 )
  {
    if ( *((_BYTE *)this + 1472) )
      v10 = SetPreferredAppMode(0LL);
    else
      v10 = LoadAndSetFileExplorerAppMode(v8, v7);
    *(_DWORD *)a3 = v10;
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6DC,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( v9 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v9,
      (__int64)v12,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v14);
  if ( *(_QWORD *)v12 )
    *(_DWORD *)(*(_QWORD *)v12 + 16LL) = v13;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6E0,
    (__int64)"shell\\shell32\\defview.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
