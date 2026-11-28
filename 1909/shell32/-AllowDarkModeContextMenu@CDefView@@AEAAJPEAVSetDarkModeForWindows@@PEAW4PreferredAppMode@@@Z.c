/*
 * XREFs of ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x1801C1744
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D4BB0 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z @ 0x18004D22C (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z.c)
 *     ?LoadAndSetFileExplorerAppMode@@YA?AW4PreferredAppMode@@_N@Z @ 0x18004EB18 (-LoadAndSetFileExplorerAppMode@@YA-AW4PreferredAppMode@@_N@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005C820 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

__int64 __fastcall CDefView::AllowDarkModeContextMenu(
        HWND *this,
        struct SetDarkModeForWindows *a2,
        enum PreferredAppMode *a3)
{
  bool v6; // dl
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  int v11; // eax
  int v13[2]; // [rsp+20h] [rbp-38h] BYREF
  int v14; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v15[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v16; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_DWORD *)a3 = 0;
  v15[0] = retaddr;
  v15[1] = "shell\\shell32\\defview.cpp";
  v15[2] = "DefView_ContextMenuInit";
  v16 = 1746;
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService((__int64)this, 0x70u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13, v6);
  v7 = SetDarkModeForWindows::AllowDarkModeForWindow(a2, this[79], *((_BYTE *)this + 1472) == 0);
  v10 = v7;
  if ( v7 >= 0 )
  {
    if ( *((_BYTE *)this + 1472) )
      v11 = SetPreferredAppMode(0LL);
    else
      v11 = LoadAndSetFileExplorerAppMode(v9, v8);
    *(_DWORD *)a3 = v11;
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D4,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v7);
  }
  if ( v10 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v10,
      (__int64)v13,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v15);
  if ( *(_QWORD *)v13 )
    *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6D8,
    (__int64)"shell\\shell32\\defview.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
