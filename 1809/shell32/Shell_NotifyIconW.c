/*
 * XREFs of Shell_NotifyIconW @ 0x180066A90
 * Callers:
 *     Shell_NotifyIconA @ 0x18022E750 (Shell_NotifyIconA.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x180362374 (--1CUserNotification@@AEAA@XZ.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x180362758 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x18036288C (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x180362960 (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x180362A8C (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1804297E4 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x180429904 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x180429A88 (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x180024FD0 (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D6CDC (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

BOOL __stdcall Shell_NotifyIconW(DWORD dwMessage, PNOTIFYICONDATAW lpData)
{
  BOOL v4; // edi
  HWND WindowW; // r13
  DWORD cbSize; // esi
  int v7; // r14d
  GUID guidItem; // xmm0
  size_t v9; // r8
  WCHAR *szInfo; // rax
  char *v11; // rcx
  __int64 v12; // rdx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  int v22; // ecx
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  HWND v29; // r8
  DWORD v30; // ecx
  HWND hWnd; // rcx
  DWORD v33; // r8d
  int v34; // eax
  HWND v35; // rcx
  int SystemMetrics; // r14d
  int v37; // eax
  HICON v38; // rcx
  int v39; // r12d
  HICON v40; // rcx
  int v41; // edi
  int v42; // eax
  const char *v43; // r9
  ICONINFO lParam; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwProcessId; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR dwResult; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pv[4]; // [rsp+70h] [rbp-90h] BYREF
  int v48; // [rsp+74h] [rbp-8Ch]
  int v49; // [rsp+78h] [rbp-88h]
  _DWORD v50[5]; // [rsp+90h] [rbp-70h] BYREF
  UINT uFlags; // [rsp+A4h] [rbp-5Ch]
  UINT message; // [rsp+A8h] [rbp-58h]
  int hIcon; // [rsp+ACh] [rbp-54h]
  _BYTE v54[254]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v55; // [rsp+1AEh] [rbp+AEh]
  DWORD dwState; // [rsp+1B0h] [rbp+B0h]
  DWORD dwStateMask; // [rsp+1B4h] [rbp+B4h]
  char v58; // [rsp+1B8h] [rbp+B8h] BYREF
  __int16 v59; // [rsp+3B6h] [rbp+2B6h]
  UINT uTimeout; // [rsp+3B8h] [rbp+2B8h]
  __int128 v61; // [rsp+3BCh] [rbp+2BCh]
  __int128 v62; // [rsp+3CCh] [rbp+2CCh]
  __int128 v63; // [rsp+3DCh] [rbp+2DCh]
  __int128 v64; // [rsp+3ECh] [rbp+2ECh]
  __int128 v65; // [rsp+3FCh] [rbp+2FCh]
  __int128 v66; // [rsp+40Ch] [rbp+30Ch]
  __int128 v67; // [rsp+41Ch] [rbp+31Ch]
  __int128 v68; // [rsp+42Ch] [rbp+32Ch]
  DWORD dwInfoFlags; // [rsp+43Ch] [rbp+33Ch]
  GUID v70; // [rsp+440h] [rbp+340h]
  int hBalloonIcon; // [rsp+450h] [rbp+350h]
  unsigned __int16 v72[262]; // [rsp+454h] [rbp+354h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6A8h] [rbp+5A8h]

  if ( lpData )
  {
    SetLastError(0);
    v4 = 0;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( !WindowW )
      goto LABEL_38;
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
LABEL_38:
          if ( !GetLastError() )
            SetLastError(0x80004005);
          return v4;
        }
        v7 = 31;
      }
LABEL_8:
      memset_0(v50, 0, 0x5CCuLL);
      guidItem = lpData->guidItem;
      v50[3] = lpData->hWnd;
      v50[4] = lpData->uID;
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
      v70 = guidItem;
      memcpy_0(v54, lpData->szTip, v9);
      szInfo = lpData->szInfo;
      v11 = &v58;
      v12 = 4LL;
      do
      {
        v13 = *((_OWORD *)szInfo + 1);
        *(_OWORD *)v11 = *(_OWORD *)szInfo;
        v14 = *((_OWORD *)szInfo + 2);
        *((_OWORD *)v11 + 1) = v13;
        v15 = *((_OWORD *)szInfo + 3);
        *((_OWORD *)v11 + 2) = v14;
        v16 = *((_OWORD *)szInfo + 4);
        *((_OWORD *)v11 + 3) = v15;
        v17 = *((_OWORD *)szInfo + 5);
        *((_OWORD *)v11 + 4) = v16;
        v18 = *((_OWORD *)szInfo + 6);
        *((_OWORD *)v11 + 5) = v17;
        v19 = *((_OWORD *)szInfo + 7);
        szInfo += 64;
        *((_OWORD *)v11 + 6) = v18;
        v11 += 128;
        *((_OWORD *)v11 - 1) = v19;
        --v12;
      }
      while ( v12 );
      v20 = *(_OWORD *)lpData->szInfoTitle;
      v21 = *(_OWORD *)&lpData->szInfoTitle[8];
      v22 = v7 & uFlags;
      v50[2] = 956;
      uFlags = v22;
      v61 = v20;
      v23 = *(_OWORD *)&lpData->szInfoTitle[16];
      v62 = v21;
      v24 = *(_OWORD *)&lpData->szInfoTitle[24];
      v63 = v23;
      v25 = *(_OWORD *)&lpData->szInfoTitle[32];
      v64 = v24;
      v26 = *(_OWORD *)&lpData->szInfoTitle[40];
      v65 = v25;
      v27 = *(_OWORD *)&lpData->szInfoTitle[48];
      v66 = v26;
      v28 = *(_OWORD *)&lpData->szInfoTitle[56];
      v67 = v27;
      v68 = v28;
      if ( (v22 & 4) != 0 )
        v55 = 0;
      if ( ((cbSize - 952) & 0xFFFFFFE7) == 0 && (v22 & 0x10) != 0 )
      {
        v59 = 0;
        HIWORD(v68) = 0;
      }
      if ( dwMessage == 3 )
      {
        GetWindowThreadProcessId(WindowW, &dwProcessId);
        if ( !AllowSetForegroundWindow(dwProcessId) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xFB,
            (unsigned int)"shell\\shell32\\shlnot.cpp",
            v43);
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
        v34 = SetFullExePath(lpData->hWnd, v72);
        if ( v34 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x106,
            (__int64)"shell\\shell32\\shlnot.cpp",
            (const char *)(unsigned int)v34);
      }
      if ( (uFlags & 1) != 0 )
      {
        hWnd = lpData->hWnd;
        if ( hWnd )
        {
          ChangeWindowMessageFilterEx(hWnd, message, 1u, 0LL);
          v33 = 1;
          goto LABEL_32;
        }
      }
LABEL_23:
      if ( dwMessage != 2 || (uFlags & 1) == 0 || (v35 = lpData->hWnd) == 0LL )
      {
LABEL_24:
        v29 = lpData->hWnd;
        v50[0] = 880096291;
        v50[1] = dwMessage;
        lParam.hbmMask = (HBITMAP)v50;
        dwResult = 0LL;
        *(_QWORD *)&lParam.fIcon = 1LL;
        *(_QWORD *)&lParam.yHotspot = 1484LL;
        if ( SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v29, (LPARAM)&lParam, 0xBu, 0x1B58u, &dwResult) )
        {
          if ( dwResult == 1 )
          {
            v4 = 1;
            v30 = 0;
          }
          else
          {
            v4 = 0;
            v30 = -2147467259;
          }
          SetLastError(v30);
        }
        else
        {
          if ( !GetLastError() )
            SetLastError(0x5B4u);
          v4 = 0;
        }
        if ( v4 )
          return v4;
        goto LABEL_38;
      }
      ChangeWindowMessageFilterEx(v35, message, 2u, 0LL);
      v33 = 2;
LABEL_32:
      ChangeWindowMessageFilterEx(lpData->hWnd, ::message, v33, 0LL);
      goto LABEL_24;
    }
    if ( dwMessage > 1 || (lpData->uFlags & 0x10) == 0 || (lpData->dwInfoFlags & 4) == 0 )
      goto LABEL_6;
    SystemMetrics = GetSystemMetrics(11);
    v37 = GetSystemMetrics(11);
    v38 = lpData->hBalloonIcon;
    v39 = v37;
    lParam.fIcon = 1;
    memset(&lParam.xHotspot, 0, 28);
    if ( !v38 )
    {
      v40 = lpData->hIcon;
      if ( v40 )
      {
        if ( GetIconInfo(v40, &lParam) )
        {
          if ( GetObjectW(lParam.hbmColor, 32, pv) && (lpData->dwInfoFlags & 0x20) != 0 && (v48 < 32 || v49 < 32) )
            v4 = 0;
          goto LABEL_47;
        }
LABEL_61:
        SetLastError(0);
LABEL_48:
        if ( !v4 )
          SetLastError(0x5B6u);
      }
LABEL_6:
      v7 = 255;
      goto LABEL_7;
    }
    if ( !GetIconInfo(v38, &lParam) )
      goto LABEL_61;
    if ( GetObjectW(lParam.hbmColor, 32, pv) )
    {
      v41 = GetSystemMetrics(49);
      v42 = GetSystemMetrics(50);
      if ( (lpData->dwInfoFlags & 0x20) != 0 )
      {
        if ( v48 < SystemMetrics || v49 < v39 )
        {
LABEL_56:
          v4 = 0;
          goto LABEL_47;
        }
      }
      else if ( v48 != v41 || v49 != v42 )
      {
        goto LABEL_56;
      }
      v4 = 1;
    }
LABEL_47:
    DeleteObject(lParam.hbmColor);
    DeleteObject(lParam.hbmMask);
    goto LABEL_48;
  }
  SetLastError(0x57u);
  return 0;
}
