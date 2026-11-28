/*
 * XREFs of LaunchDiskCleanup @ 0x180239320
 * Callers:
 *     ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D26F4 (-_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802B2E50 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802B39D0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x1803EE6F0 (-_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ.c)
 * Callees:
 *     ShellExecuteExW @ 0x18005E590 (ShellExecuteExW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     PathSeperateArgs @ 0x18021A260 (PathSeperateArgs.c)
 *     GetDiskCleanupPath @ 0x1802392AC (GetDiskCleanupPath.c)
 */

int __fastcall LaunchDiskCleanup(__int64 a1, int a2)
{
  int result; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR sz[264]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v6[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  char v7[528]; // [rsp+4C0h] [rbp+3C0h] BYREF

  result = GetDiskCleanupPath(v6, 260);
  if ( result )
  {
    if ( (int)StringCchPrintfW(sz, 260LL, v6, (unsigned int)(a2 + 65)) < 0 )
      return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
    if ( (int)PathSeperateArgs(sz, v7, 0x104u, 0LL) < 0 )
      return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
    pExecInfo.hwnd = 0LL;
    pExecInfo.lpVerb = 0LL;
    pExecInfo.lpDirectory = 0LL;
    pExecInfo.lpFile = sz;
    pExecInfo.lpParameters = (LPCWSTR)v7;
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 1088;
    pExecInfo.nShow = 1;
    memset(&pExecInfo.hInstApp, 0, 56);
    result = ShellExecuteExW(&pExecInfo);
    if ( result )
    {
      if ( pExecInfo.hProcess )
        return CloseHandle(pExecInfo.hProcess);
    }
    else
    {
      return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
    }
  }
  return result;
}
