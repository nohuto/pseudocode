/*
 * XREFs of ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801017D0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SetModeBias @ 0x180101A80 (SetModeBias.c)
 *     ?DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x180101AAC (-DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180101C3C (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180101DA4 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     EnableOKButtonFromID @ 0x180101F64 (EnableOKButtonFromID.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180102538 (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?MRUSelChange@@YAXPEAUHWND__@@@Z @ 0x1801025E4 (-MRUSelChange@@YAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x18026931C (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x180269984 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 *     ?ExitRunDlg@CRunDlg@@AEAAXH@Z @ 0x180269E70 (-ExitRunDlg@CRunDlg@@AEAAXH@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18026A61C (-OKPushed@CRunDlg@@AEAAHXZ.c)
 */

__int64 __fastcall RunDlgProc(HWND hWnd, int a2, HDC a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  unsigned __int64 v17; // rbp
  LPARAM v18; // rcx
  HWND v19; // rax
  HWND Window; // rax
  HMODULE ModuleHandleW; // rax
  HICON IconW; // rax
  HWND DlgItem; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // eax
  int v27; // edx
  HWND v28; // rax
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v30[16]; // [rsp+80h] [rbp-48h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
    return 1LL;
  v11 = v10 - 13;
  if ( !v11 )
  {
    v26 = *(_DWORD *)(WindowLongPtrW + 64);
    if ( (v26 & 2) == 0 && *(char *)(v9 + 56) >= 0 )
    {
      *(_DWORD *)(v9 + 64) = v26 | 2;
      PostMessageW(hWnd, 0x8000u, 0LL, 0LL);
    }
    if ( !*(_QWORD *)(v9 + 72) )
      return 0LL;
    BeginPaint(hWnd, &Paint);
    CRunDlg::DrawBackground((CRunDlg *)v9, hWnd, Paint.hdc);
    EndPaint(hWnd, &Paint);
    return 1LL;
  }
  v12 = v11 - 257;
  if ( !v12 )
  {
    ModuleHandleW = GetModuleHandleW(L"SHELL32");
    IconW = LoadIconW(ModuleHandleW, (LPCWSTR)0xA0);
    SendMessageW(hWnd, 0x80u, 0LL, (LPARAM)IconW);
    *(_DWORD *)(a4 + 64) &= ~1u;
    *(_QWORD *)(a4 + 16) = hWnd;
    CRunDlg::InitRunDlg((CRunDlg *)a4, hWnd);
    SetForegroundWindow(hWnd);
    DlgItem = GetDlgItem(hWnd, 12298);
    SetFocus(DlgItem);
    CRunDlg::InitRunDlg2((LPDROPTARGET)a4, hWnd);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v24,
        &Shell32_RunFileDlgDisplayed_Info,
        v25,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v30);
    return 0LL;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( (unsigned __int16)a3 == 1 )
    {
      v28 = GetDlgItem(hWnd, 12298);
      if ( !SendMessageW(v28, 0x100u, 0xDuLL, 1835009LL) )
        return 1LL;
      if ( !(unsigned int)CRunDlg::OKPushed((CRunDlg *)v9) )
      {
        if ( (*(_BYTE *)(v9 + 56) & 0x20) != 0 )
          return 1LL;
        g_bCheckRunInSep = 0;
        goto LABEL_27;
      }
      v27 = 1;
    }
    else
    {
      if ( (unsigned __int16)a3 != 2 )
      {
        switch ( (unsigned __int16)a3 )
        {
          case 9u:
            return 1LL;
          case 0x3000u:
            CRunDlg::BrowsePushed((CRunDlg *)WindowLongPtrW);
            break;
          case 0x300Au:
            v17 = (unsigned __int64)a3 >> 16;
            if ( (unsigned __int16)v17 == 1 )
            {
              MRUSelChange(hWnd);
            }
            else
            {
              if ( (unsigned __int16)v17 == 3 )
              {
                v18 = 1LL;
                goto LABEL_17;
              }
              v18 = (unsigned int)(unsigned __int16)v17 - 4;
              if ( (unsigned __int16)v17 == 4 )
              {
LABEL_17:
                SetModeBias(v18);
                return 1LL;
              }
              if ( (unsigned __int16)v17 != 5 && (unsigned __int16)v17 != 9 )
                return 1LL;
              EnableOKButtonFromID(hWnd);
            }
            break;
          default:
            return 0LL;
        }
LABEL_27:
        if ( g_hCheckNow )
          SetEvent(g_hCheckNow);
        return 1LL;
      }
      v27 = 0;
    }
    CRunDlg::ExitRunDlg((CRunDlg *)v9, v27);
    return 1LL;
  }
  v14 = v13 - 39;
  if ( v14 )
  {
    v15 = v14 - 482;
    if ( !v15 )
    {
      CRunDlg::DestroyThemeData((CRunDlg *)WindowLongPtrW);
      CRunDlg::InitThemeData((CRunDlg *)v9, hWnd);
      return 0LL;
    }
    if ( v15 != 31974 )
      return 0LL;
    v19 = GetDlgItem(hWnd, 12298);
    Window = GetWindow(v19, 5u);
    SHAutoComplete(Window, 0x17u);
    return 1LL;
  }
  if ( !*(_QWORD *)(WindowLongPtrW + 72) )
    return 0LL;
  SetBkMode(a3, 1);
  return *(_QWORD *)(v9 + 80);
}
