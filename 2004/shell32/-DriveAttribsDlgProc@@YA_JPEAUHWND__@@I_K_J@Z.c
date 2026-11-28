/*
 * XREFs of ?DriveAttribsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802B1930
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180049DB0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180111928 (__report_rangecheckfailure.c)
 */

__int64 __fastcall DriveAttribsDlgProc(HWND hDlg, int a2, __int16 a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // r13
  int v9; // ebx
  INT_PTR v10; // rbx
  int v12; // eax
  UINT v13; // edx
  int v14; // eax
  UINT v15; // edx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  char *v19; // r8
  WCHAR v20[128]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR v21[256]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR Buffer[256]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR String[256]; // [rsp+520h] [rbp+420h] BYREF
  WCHAR pszPath[256]; // [rsp+720h] [rbp+620h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v9 = a2 - 272;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v10 = 0LL;
      if ( a3 == 1 )
      {
        *(_DWORD *)(WindowLongPtrW + 216) = IsDlgButtonChecked(hDlg, 13165) == 1;
      }
      else if ( a3 != 2 )
      {
        return 0LL;
      }
      LOBYTE(v10) = a3 != 2;
      EndDialog(hDlg, v10);
    }
    return 0LL;
  }
  SetWindowLongPtrW(hDlg, 16, a4);
  CheckDlgButton(hDlg, 13165, 1u);
  v12 = *(_DWORD *)(a4 + 192);
  String[0] = 0;
  if ( *(_DWORD *)(a4 + 164) != v12 )
  {
    v13 = 28950;
    if ( !v12 )
      v13 = 28951;
    LoadStringW(g_hinst, v13, Buffer, 256);
    StringCchCatW(String, 256LL, (char *)Buffer);
  }
  v14 = *(_DWORD *)(a4 + 196);
  if ( *(_DWORD *)(a4 + 168) != v14 )
  {
    v15 = 28952;
    if ( !v14 )
      v15 = 28953;
    LoadStringW(g_hinst, v15, Buffer, 256);
    StringCchCatW(String, 256LL, (char *)Buffer);
  }
  v16 = -1LL;
  v17 = -1LL;
  do
    ++v17;
  while ( String[v17] );
  if ( v17 >= 2 )
  {
    v18 = 2 * v17 - 4;
    if ( v18 >= 0x200 )
      _report_rangecheckfailure();
    *(WCHAR *)((char *)String + v18) = 0;
  }
  SetDlgItemTextW(hDlg, 13162, String);
  v19 = *(char **)(*(_QWORD *)(a4 + 112) + 8LL);
  do
    ++v16;
  while ( *(_WORD *)&v19[2 * v16] );
  if ( v16 <= 3 )
  {
    StringCchCopyW((char *)pszPath, 256LL, v19);
    PathCchAddBackslash(pszPath, 0x100uLL);
    LoadStringW(g_hinst, 0x7132u, v20, 128);
    StringCchPrintfW(v21, 256LL, v20, pszPath);
    SetDlgItemTextW(hDlg, 13164, v21);
    LoadStringW(g_hinst, 0x7136u, v20, 128);
    StringCchPrintfW(v21, 256LL, v20, pszPath);
    SetDlgItemTextW(hDlg, 13163, v21);
    LoadStringW(g_hinst, 0x713Au, v20, 128);
    StringCchPrintfW(v21, 256LL, v20, pszPath);
  }
  else
  {
    LoadStringW(g_hinst, 0x7133u, v21, 256);
    SetDlgItemTextW(hDlg, 13164, v21);
    LoadStringW(g_hinst, 0x7137u, v21, 256);
    SetDlgItemTextW(hDlg, 13163, v21);
    LoadStringW(g_hinst, 0x713Bu, v21, 256);
  }
  SetDlgItemTextW(hDlg, 13165, v21);
  return 1LL;
}
