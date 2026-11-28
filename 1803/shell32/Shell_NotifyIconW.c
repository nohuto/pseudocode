/*
 * XREFs of Shell_NotifyIconW @ 0x180053590
 * Callers:
 *     Shell_NotifyIconA @ 0x1801E4EF0 (Shell_NotifyIconA.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x18030021C (--1CUserNotification@@AEAA@XZ.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x180300570 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x180300694 (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x18030075C (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x180300874 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1803BE570 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x1803BE680 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1803BE7D4 (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x180053AB8 (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800DD154 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

BOOL __stdcall Shell_NotifyIconW(DWORD dwMessage, PNOTIFYICONDATAW lpData)
{
  BOOL v4; // edi
  HWND WindowW; // r13
  DWORD cbSize; // esi
  int v7; // r14d
  GUID guidItem; // xmm0
  size_t v9; // r8
  unsigned __int64 v10; // r8
  WCHAR *szInfo; // rax
  char *v12; // rcx
  __int64 v13; // rdx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  int v23; // ecx
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  HWND v30; // r8
  DWORD v31; // ecx
  HWND hWnd; // rcx
  const char *v34; // r9
  const char *v35; // r9
  __int64 v36; // rdx
  int v37; // eax
  HWND v38; // rcx
  const char *v39; // r9
  int SystemMetrics; // r14d
  int v41; // eax
  HICON v42; // rcx
  int v43; // r12d
  HICON v44; // rcx
  int v45; // edi
  int v46; // eax
  const char *v47; // r9
  ICONINFO lParam; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwProcessId; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR dwResult; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pv[4]; // [rsp+70h] [rbp-90h] BYREF
  int v52; // [rsp+74h] [rbp-8Ch]
  int v53; // [rsp+78h] [rbp-88h]
  _DWORD v54[5]; // [rsp+90h] [rbp-70h] BYREF
  UINT uFlags; // [rsp+A4h] [rbp-5Ch]
  UINT message; // [rsp+A8h] [rbp-58h]
  int hIcon; // [rsp+ACh] [rbp-54h]
  _BYTE v58[254]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v59; // [rsp+1AEh] [rbp+AEh]
  DWORD dwState; // [rsp+1B0h] [rbp+B0h]
  DWORD dwStateMask; // [rsp+1B4h] [rbp+B4h]
  char v62; // [rsp+1B8h] [rbp+B8h] BYREF
  __int16 v63; // [rsp+3B6h] [rbp+2B6h]
  UINT uTimeout; // [rsp+3B8h] [rbp+2B8h]
  __int128 v65; // [rsp+3BCh] [rbp+2BCh]
  __int128 v66; // [rsp+3CCh] [rbp+2CCh]
  __int128 v67; // [rsp+3DCh] [rbp+2DCh]
  __int128 v68; // [rsp+3ECh] [rbp+2ECh]
  __int128 v69; // [rsp+3FCh] [rbp+2FCh]
  __int128 v70; // [rsp+40Ch] [rbp+30Ch]
  __int128 v71; // [rsp+41Ch] [rbp+31Ch]
  __int128 v72; // [rsp+42Ch] [rbp+32Ch]
  DWORD dwInfoFlags; // [rsp+43Ch] [rbp+33Ch]
  GUID v74; // [rsp+440h] [rbp+340h]
  int hBalloonIcon; // [rsp+450h] [rbp+350h]
  unsigned __int16 v76[262]; // [rsp+454h] [rbp+354h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6A8h] [rbp+5A8h]

  if ( lpData )
  {
    SetLastError(0);
    v4 = 0;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( !WindowW )
      goto LABEL_54;
    cbSize = lpData->cbSize;
    v4 = 1;
    if ( lpData->cbSize != 976 )
    {
      if ( cbSize == 968 )
      {
        v7 = 63;
      }
      else
      {
        if ( cbSize != 952 )
        {
          cbSize = 168;
          v7 = 7;
LABEL_7:
          if ( v4 )
            goto LABEL_8;
LABEL_54:
          if ( !GetLastError() )
            SetLastError(0x80004005);
          return v4;
        }
        v7 = 31;
      }
LABEL_8:
      memset_0(v54, 0, 0x5CCuLL);
      guidItem = lpData->guidItem;
      v54[3] = lpData->hWnd;
      v54[4] = lpData->uID;
      v9 = 128LL;
      uFlags = lpData->uFlags;
      message = lpData->uCallbackMessage;
      hIcon = (int)lpData->hIcon;
      dwState = lpData->dwState;
      dwStateMask = lpData->dwStateMask;
      uTimeout = lpData->uTimeout;
      dwInfoFlags = lpData->dwInfoFlags;
      hBalloonIcon = (int)lpData->hBalloonIcon;
      if ( v7 != 7 )
        v9 = 256LL;
      v74 = guidItem;
      memcpy_0(v58, lpData->szTip, v9);
      szInfo = lpData->szInfo;
      v12 = &v62;
      v13 = 4LL;
      do
      {
        v14 = *((_OWORD *)szInfo + 1);
        *(_OWORD *)v12 = *(_OWORD *)szInfo;
        v15 = *((_OWORD *)szInfo + 2);
        *((_OWORD *)v12 + 1) = v14;
        v16 = *((_OWORD *)szInfo + 3);
        *((_OWORD *)v12 + 2) = v15;
        v17 = *((_OWORD *)szInfo + 4);
        *((_OWORD *)v12 + 3) = v16;
        v18 = *((_OWORD *)szInfo + 5);
        *((_OWORD *)v12 + 4) = v17;
        v19 = *((_OWORD *)szInfo + 6);
        *((_OWORD *)v12 + 5) = v18;
        v20 = *((_OWORD *)szInfo + 7);
        szInfo += 64;
        *((_OWORD *)v12 + 6) = v19;
        v12 += 128;
        *((_OWORD *)v12 - 1) = v20;
        --v13;
      }
      while ( v13 );
      v21 = *(_OWORD *)lpData->szInfoTitle;
      v22 = *(_OWORD *)&lpData->szInfoTitle[8];
      v23 = v7 & uFlags;
      v54[2] = 956;
      uFlags = v23;
      v65 = v21;
      v24 = *(_OWORD *)&lpData->szInfoTitle[16];
      v66 = v22;
      v25 = *(_OWORD *)&lpData->szInfoTitle[24];
      v67 = v24;
      v26 = *(_OWORD *)&lpData->szInfoTitle[32];
      v68 = v25;
      v27 = *(_OWORD *)&lpData->szInfoTitle[40];
      v69 = v26;
      v28 = *(_OWORD *)&lpData->szInfoTitle[48];
      v70 = v27;
      v29 = *(_OWORD *)&lpData->szInfoTitle[56];
      v71 = v28;
      v72 = v29;
      if ( (v23 & 4) != 0 )
        v59 = 0;
      if ( ((cbSize - 952) & 0xFFFFFFE7) == 0 && (v23 & 0x10) != 0 )
      {
        v63 = 0;
        HIWORD(v72) = 0;
      }
      if ( dwMessage == 3 )
      {
        GetWindowThreadProcessId(WindowW, &dwProcessId);
        if ( !AllowSetForegroundWindow(dwProcessId) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xFB,
            (unsigned int)"shell\\shell32\\shlnot.cpp",
            v47);
      }
      if ( ::message == -1 )
        ::message = RegisterWindowMessageW(L"TaskbarCreated");
      if ( dwMessage )
      {
        if ( dwMessage != 1 )
          goto LABEL_23;
      }
      else
      {
        v37 = SetFullExePath(lpData->hWnd, v76, v10);
        if ( v37 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x106,
            (__int64)"shell\\shell32\\shlnot.cpp",
            (const char *)(unsigned int)v37);
      }
      if ( (uFlags & 1) != 0 )
      {
        hWnd = lpData->hWnd;
        if ( hWnd )
        {
          if ( !ChangeWindowMessageFilterEx(hWnd, message, 1u, 0LL) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x10C,
              (unsigned int)"shell\\shell32\\shlnot.cpp",
              v34);
          if ( !ChangeWindowMessageFilterEx(lpData->hWnd, ::message, 1u, 0LL) )
          {
            v36 = 269LL;
LABEL_35:
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)v36,
              (unsigned int)"shell\\shell32\\shlnot.cpp",
              v35);
            goto LABEL_24;
          }
          goto LABEL_24;
        }
      }
LABEL_23:
      if ( dwMessage == 2 && (uFlags & 1) != 0 )
      {
        v38 = lpData->hWnd;
        if ( v38 )
        {
          if ( !ChangeWindowMessageFilterEx(v38, message, 2u, 0LL) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x111,
              (unsigned int)"shell\\shell32\\shlnot.cpp",
              v39);
          if ( !ChangeWindowMessageFilterEx(lpData->hWnd, ::message, 2u, 0LL) )
          {
            v36 = 274LL;
            goto LABEL_35;
          }
        }
      }
LABEL_24:
      v30 = lpData->hWnd;
      v54[0] = 880096291;
      v54[1] = dwMessage;
      lParam.hbmMask = (HBITMAP)v54;
      dwResult = 0LL;
      *(_QWORD *)&lParam.fIcon = 1LL;
      *(_QWORD *)&lParam.yHotspot = 1484LL;
      if ( SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v30, (LPARAM)&lParam, 0xBu, 0x1B58u, &dwResult) )
      {
        if ( dwResult == 1 )
        {
          v4 = 1;
          v31 = 0;
        }
        else
        {
          v4 = 0;
          v31 = -2147467259;
        }
        SetLastError(v31);
      }
      else
      {
        if ( !GetLastError() )
          SetLastError(0x5B4u);
        v4 = 0;
      }
      if ( v4 )
        return v4;
      goto LABEL_54;
    }
    if ( dwMessage > 1 || (lpData->uFlags & 0x10) == 0 || (lpData->dwInfoFlags & 4) == 0 )
      goto LABEL_6;
    SystemMetrics = GetSystemMetrics(11);
    v41 = GetSystemMetrics(11);
    v42 = lpData->hBalloonIcon;
    v43 = v41;
    lParam.fIcon = 1;
    memset(&lParam.xHotspot, 0, 28);
    if ( !v42 )
    {
      v44 = lpData->hIcon;
      if ( v44 )
      {
        if ( GetIconInfo(v44, &lParam) )
        {
          if ( GetObjectW(lParam.hbmColor, 32, pv) && (lpData->dwInfoFlags & 0x20) != 0 && (v52 < 32 || v53 < 32) )
            v4 = 0;
          goto LABEL_50;
        }
LABEL_67:
        SetLastError(0);
LABEL_51:
        if ( !v4 )
          SetLastError(0x5B6u);
      }
LABEL_6:
      v7 = 255;
      goto LABEL_7;
    }
    if ( !GetIconInfo(v42, &lParam) )
      goto LABEL_67;
    if ( GetObjectW(lParam.hbmColor, 32, pv) )
    {
      v45 = GetSystemMetrics(49);
      v46 = GetSystemMetrics(50);
      if ( (lpData->dwInfoFlags & 0x20) != 0 )
      {
        if ( v52 < SystemMetrics || v53 < v43 )
        {
LABEL_62:
          v4 = 0;
          goto LABEL_50;
        }
      }
      else if ( v52 != v45 || v53 != v46 )
      {
        goto LABEL_62;
      }
      v4 = 1;
    }
LABEL_50:
    DeleteObject(lParam.hbmColor);
    DeleteObject(lParam.hbmMask);
    goto LABEL_51;
  }
  SetLastError(0x57u);
  return 0;
}
