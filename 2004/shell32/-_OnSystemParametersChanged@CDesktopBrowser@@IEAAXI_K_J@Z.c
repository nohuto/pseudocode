/*
 * XREFs of ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18003AA08
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1804AF180 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18003ACC0 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     SHSettingsChanged @ 0x18003AD20 (SHSettingsChanged.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18003AD8C (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x18003B2B0 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x18007A7E0 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     RegenerateUserEnvironment @ 0x1801B7050 (RegenerateUserEnvironment.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804AEF90 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 */

void __fastcall CDesktopBrowser::_OnSystemParametersChanged(HWND *this, unsigned int a2, LPARAM a3, const WCHAR *a4)
{
  HWND v8; // rcx
  HWND v9; // rcx
  int cy; // esi
  int SystemMetrics; // edi
  int v12; // ebx
  int v13; // eax
  CDesktopBrowser *v14; // rcx
  HWND Listview; // rax
  bool v16; // dl
  CDesktopBrowser *v17; // rcx
  HWND v18; // rax
  CDesktopBrowser *v19; // rcx
  HWND v20; // rax
  _BYTE v21[8]; // [rsp+40h] [rbp-78h] BYREF
  LPARAM lParam[3]; // [rsp+48h] [rbp-70h] BYREF
  int v23; // [rsp+60h] [rbp-58h]

  if ( !a3 && (!a4 || !*a4) || a3 == 42 )
    goto LABEL_3;
  if ( !a4 )
    goto LABEL_5;
  if ( !StrCmpICW(a4, L"WindowMetrics") )
LABEL_3:
    FileIconInitInternal(1LL);
  if ( a4 )
  {
    if ( StrCmpICW(a4, L"Extensions") )
    {
      if ( !StrCmpICW(a4, L"ShellState") )
        SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
    }
    else
    {
      PostMessageW(this[17], 0x45Au, 0LL, 0LL);
    }
    if ( !StrCmpICW(a4, L"Environment") )
      RegenerateUserEnvironment(v21, 1LL);
  }
LABEL_5:
  v8 = this[17];
  LODWORD(lParam[0]) = a2;
  lParam[1] = a3;
  lParam[2] = (LPARAM)a4;
  v23 = 1;
  if ( v8 )
    EnumChildWindows(v8, PropagateCallback, (LPARAM)lParam);
  v9 = this[30];
  if ( v9 )
    EnumChildWindows(v9, PropagateCallback, (LPARAM)lParam);
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v12 = GetSystemMetrics(77);
  v13 = GetSystemMetrics(76);
  SetWindowPos(this[17], 0LL, v13, v12, SystemMetrics, cy, 0x214u);
  if ( a2 == 1099 || a2 == 26 )
  {
    Listview = CDesktopBrowser::_GetListview(v14, this[18]);
    CDesktopBrowser::UpdateViewSize((CDesktopBrowser *)this, v16, Listview);
  }
  if ( a2 == 1099 || a4 && !StrCmpICW(a4, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer") )
    CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized((CDesktopBrowser *)this);
  SHSettingsChanged(a3, a4);
  if ( a2 == 26 )
  {
    if ( a3 == 20 )
    {
      InvalidateRect(this[17], 0LL, 1);
      InvalidateRect(this[18], 0LL, 1);
      v20 = CDesktopBrowser::_GetListview(v19, this[18]);
      InvalidateRect(v20, 0LL, 1);
      *((_BYTE *)this + 286) = 1;
    }
    else if ( a3 == 4163 || a3 == 4161 || a3 == 67 )
    {
      CDesktopBrowser::_OnAnimationRequirementsChanged((CDesktopBrowser *)this);
    }
  }
  else if ( a2 == 1099 )
  {
    InvalidateRect(this[17], 0LL, 1);
    InvalidateRect(this[18], 0LL, 1);
    v18 = CDesktopBrowser::_GetListview(v17, this[18]);
    InvalidateRect(v18, 0LL, 1);
  }
  (*(void (__fastcall **)(HWND, HWND, _QWORD, LPARAM, const WCHAR *))(*(_QWORD *)this[84] + 64LL))(
    this[84],
    this[17],
    a2,
    a3,
    a4);
  (*(void (__fastcall **)(HWND))(*(_QWORD *)this[84] + 24LL))(this[84]);
}
