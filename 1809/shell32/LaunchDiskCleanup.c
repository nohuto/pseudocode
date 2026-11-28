/*
 * XREFs of LaunchDiskCleanup @ 0x180210318
 * Callers:
 *     ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B1D50 (-_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18020E1B4 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18027C600 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18027D160 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x1803BABF8 (-_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18009A45C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     PathSeperateArgs @ 0x1801F4320 (PathSeperateArgs.c)
 *     GetDiskCleanupPath @ 0x1802102A4 (GetDiskCleanupPath.c)
 */

int __fastcall LaunchDiskCleanup(__int64 a1, int a2, char a3)
{
  int result; // eax
  int v6; // eax
  __int64 v7; // rcx
  WCHAR *v8; // rax
  __int64 v9; // rdx
  WCHAR *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  char *v13; // rdx
  WCHAR v14; // r9
  __int64 v15; // rcx
  WCHAR *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  char *v19; // rdx
  WCHAR v20; // r9
  WCHAR *v21; // rax
  HANDLE hProcess; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-6B8h] BYREF
  WCHAR sz[264]; // [rsp+A0h] [rbp-648h] BYREF
  unsigned __int16 v25[264]; // [rsp+2B0h] [rbp-438h] BYREF
  char v26[528]; // [rsp+4C0h] [rbp-228h] BYREF

  result = GetDiskCleanupPath(v25, 260);
  if ( !result )
    return result;
  v6 = StringCchPrintfW(sz, 260LL, v25, (unsigned int)(a2 + 65));
  if ( v6 < 0 )
    return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
  if ( (a3 & 2) != 0 )
  {
    v7 = 260LL;
    v8 = sz;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v6 = -2147024809;
    if ( v7 )
    {
      v6 = 0;
      v9 = 260 - v7;
    }
    else
    {
      v9 = 0LL;
    }
    if ( !v7 )
      goto LABEL_34;
    v10 = &sz[v9];
    v11 = 260 - v9;
    if ( v9 != 260 )
    {
      v12 = 2147483646LL;
      v13 = (char *)((char *)L" /LOWDISK" - (char *)v10);
      do
      {
        if ( !v12 )
          break;
        v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
        if ( !v14 )
          break;
        *v10 = v14;
        --v12;
        ++v10;
        --v11;
      }
      while ( v11 );
    }
  }
  else
  {
    if ( (a3 & 4) == 0 )
      goto LABEL_34;
    v15 = 260LL;
    v16 = sz;
    do
    {
      if ( !*v16 )
        break;
      ++v16;
      --v15;
    }
    while ( v15 );
    v6 = -2147024809;
    if ( v15 )
    {
      v6 = 0;
      v17 = 260 - v15;
    }
    else
    {
      v17 = 0LL;
    }
    if ( !v15 )
      goto LABEL_34;
    v10 = &sz[v17];
    v11 = 260 - v17;
    if ( v17 != 260 )
    {
      v18 = 2147483646LL;
      v19 = (char *)((char *)L" /VERYLOWDISK" - (char *)v10);
      do
      {
        if ( !v18 )
          break;
        v20 = *(WCHAR *)((char *)v10 + (_QWORD)v19);
        if ( !v20 )
          break;
        *v10 = v20;
        --v18;
        ++v10;
        --v11;
      }
      while ( v11 );
    }
  }
  v21 = v10 - 1;
  if ( v11 )
    v21 = v10;
  *v21 = 0;
  v6 = -2147024774;
  if ( v11 )
    v6 = 0;
LABEL_34:
  if ( v6 < 0 )
    return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
  if ( (int)PathSeperateArgs(sz, v26, 0x104u, 0LL) < 0 )
    return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1088;
  pExecInfo.lpFile = sz;
  pExecInfo.hwnd = 0LL;
  pExecInfo.lpVerb = 0LL;
  pExecInfo.lpParameters = (LPCWSTR)v26;
  pExecInfo.lpDirectory = 0LL;
  pExecInfo.nShow = 1;
  memset_0(&pExecInfo.hInstApp, 0, 0x38uLL);
  result = ShellExecuteExW(&pExecInfo);
  if ( !result )
    return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
  hProcess = pExecInfo.hProcess;
  if ( pExecInfo.hProcess )
  {
    if ( (a3 & 8) != 0 )
    {
      SHProcessMessagesUntilEvent(0LL, pExecInfo.hProcess, 0xFFFFFFFF);
      hProcess = pExecInfo.hProcess;
    }
    return CloseHandle(hProcess);
  }
  return result;
}
