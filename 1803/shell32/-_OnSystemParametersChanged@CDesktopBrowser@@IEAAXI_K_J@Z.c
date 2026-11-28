/*
 * XREFs of ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180077160
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180416EF4 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180077650 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180077898 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1800778EC (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     FileIconInit @ 0x18008E9E0 (FileIconInit.c)
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x18009B530 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 *     ?ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z @ 0x18009B540 (-ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z.c)
 *     SHSettingsChanged @ 0x18009F5D0 (SHSettingsChanged.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     RegenerateUserEnvironment @ 0x180154CA0 (RegenerateUserEnvironment.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804166CC (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 */

void __fastcall CDesktopBrowser::_OnSystemParametersChanged(
        HWND *this,
        unsigned int a2,
        unsigned __int64 a3,
        const WCHAR *a4)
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
  CZOrderManager *v19; // rcx
  HWND v20; // rdx
  __int64 (__fastcall *v21)(CZOrderManager *__hidden, HWND, unsigned int, unsigned __int64, __int64); // rax
  CZOrderManager *v22; // rcx
  void (*v23)(void); // rax
  CDesktopBrowser *v24; // rcx
  HWND v25; // rax
  _BYTE v26[8]; // [rsp+40h] [rbp-78h] BYREF
  LPARAM lParam[3]; // [rsp+48h] [rbp-70h] BYREF
  int v28; // [rsp+60h] [rbp-58h]

  if ( !a3 && (!a4 || !*a4) || a3 == 42 )
    goto LABEL_3;
  if ( !a4 )
    goto LABEL_5;
  if ( !StrCmpICW(a4, L"WindowMetrics") )
LABEL_3:
    FileIconInit(1LL);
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
      RegenerateUserEnvironment(v26, 1LL);
  }
LABEL_5:
  v8 = this[17];
  LODWORD(lParam[0]) = a2;
  lParam[1] = a3;
  lParam[2] = (LPARAM)a4;
  v28 = 1;
  if ( v8 )
    EnumChildWindows(v8, PropagateCallback, (LPARAM)lParam);
  v9 = this[31];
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
      v25 = CDesktopBrowser::_GetListview(v24, this[18]);
      InvalidateRect(v25, 0LL, 1);
      *((_BYTE *)this + 294) = 1;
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
  v19 = (CZOrderManager *)this[85];
  v20 = this[17];
  v21 = *(__int64 (__fastcall **)(CZOrderManager *__hidden, HWND, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v19 + 64LL);
  if ( v21 == CZOrderManager::ForwardMessage )
    CZOrderManager::ForwardMessage(v19, v20, a2, a3, (__int64)a4);
  else
    v21(v19, v20, a2, a3, (__int64)a4);
  v22 = (CZOrderManager *)this[85];
  v23 = *(void (**)(void))(*(_QWORD *)v22 + 24LL);
  if ( (char *)v23 == (char *)CZOrderManager::FixZOrder )
    CZOrderManager::FixZOrder(v22);
  else
    v23();
}
