/*
 * XREFs of ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800F54E4
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800F4EC0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     EnumMRUListW @ 0x180052CF4 (EnumMRUListW.c)
 *     FreeMRUList @ 0x180053154 (FreeMRUList.c)
 *     EnableOKButtonFromID @ 0x1800F56A4 (EnableOKButtonFromID.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800F579C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800F5818 (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x180243560 (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     LoadIconMetric @ 0x1805300DC (LoadIconMetric.c)
 */

void __fastcall CRunDlg::InitRunDlg(CRunDlg *this, HWND hWnd)
{
  const WCHAR *v4; // rdx
  const WCHAR *v5; // r8
  WPARAM v6; // rbx
  int v7; // eax
  HWND v8; // r14
  void *v9; // rax
  __int64 v10; // rbp
  signed int v11; // r15d
  signed int i; // ebx
  HWND v13; // rax
  HWND DlgItem; // rax
  HWND v15; // rax
  HWND v16; // rbx
  HWND v17; // rax
  HWND v18; // rax
  HWND v19; // rax
  PWSTR v20; // rax
  void *v21; // rbx
  HANDLE Thread; // rax
  HWND v23; // rax
  HICON phico[2]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszStart[264]; // [rsp+40h] [rbp-258h] BYREF

  SetWindowLongPtrW(hWnd, 16, (LONG_PTR)this);
  CRunDlg::InitThemeData(this, hWnd);
  v4 = (const WCHAR *)*((_QWORD *)this + 5);
  if ( v4 )
    SetWindowTextW(hWnd, v4);
  v5 = (const WCHAR *)*((_QWORD *)this + 6);
  if ( v5 )
    SetDlgItemTextW(hWnd, 12289, v5);
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    DlgItem = GetDlgItem(hWnd, 12297);
    SendMessageW(DlgItem, 0x170u, v6, 0LL);
  }
  if ( *((_DWORD *)this + 22) && LoadIconMetric(0LL, (PCWSTR)0x4E, 0, phico) >= 0 )
  {
    v15 = GetDlgItem(hWnd, 12326);
    SendMessageW(v15, 0x170u, (WPARAM)phico[0], 0LL);
  }
  v7 = *((_DWORD *)this + 14);
  if ( (v7 & 1) != 0 )
  {
    v16 = GetDlgItem(hWnd, 12288);
    v17 = GetDlgItem(hWnd, 2);
    ExchangeWindowPos(v16, v17);
    v18 = GetDlgItem(hWnd, 1);
    ExchangeWindowPos(v16, v18);
    ShowWindow(v16, 0);
    v7 = *((_DWORD *)this + 14);
  }
  if ( (v7 & 8) != 0 )
  {
    v19 = GetDlgItem(hWnd, 12305);
    ShowWindow(v19, 0);
  }
  v8 = GetDlgItem(hWnd, 12298);
  SendMessageW(v8, 0x141u, 0x103uLL, 0LL);
  v9 = OpenRunDlgMRU();
  v10 = (__int64)v9;
  if ( v9 )
  {
    v11 = EnumMRUListW((__int64)v9, 0xFFFFFFFF, 0LL, 0);
    for ( i = 0; i < v11; ++i )
    {
      if ( (int)EnumMRUListW(v10, i, (__int64)pszStart, 0x106u) > 0 )
      {
        v20 = StrRChrW(pszStart, 0LL, 0x5Cu);
        if ( v20 )
          *v20 = 0;
        SendMessageW(v8, 0x143u, 0LL, (LPARAM)pszStart);
      }
    }
    FreeMRUList(v10);
  }
  if ( (*((_BYTE *)this + 56) & 2) == 0 )
    SendMessageW(v8, 0x14Eu, 0LL, 0LL);
  SendMessageW(hWnd, 0x111u, 0x1300AuLL, (LPARAM)v8);
  EnableOKButtonFromID(hWnd);
  if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
  {
    v13 = GetDlgItem(hWnd, 12306);
    ShowWindow(v13, 0);
  }
  else
  {
    v21 = 0LL;
    g_hCheckNow = CreateEventW(0LL, 1, 0, 0LL);
    if ( g_hCheckNow
      && (g_bCheckRunInSep = 1,
          Thread = CreateThread(0LL, 0LL, CheckRunInSeparateThreadProc, hWnd, 0, (LPDWORD)phico),
          v21 = Thread,
          g_hCheckNow)
      && g_bCheckRunInSep
      && Thread
      || (CheckDlgButton(hWnd, 12306, 1u), v23 = GetDlgItem(hWnd, 12306),
                                           EnableWindow(v23, 1),
                                           g_bCheckRunInSep = 0,
                                           v21) )
    {
      CloseHandle(v21);
    }
    if ( g_hCheckNow )
      SetEvent(g_hCheckNow);
  }
}
