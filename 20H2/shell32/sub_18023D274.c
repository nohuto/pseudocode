/*
 * XREFs of sub_18023D274 @ 0x18023D274
 * Callers:
 *     sub_18023CCE0 @ 0x18023CCE0 (sub_18023CCE0.c)
 *     sub_18023D398 @ 0x18023D398 (sub_18023D398.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

BOOL __fastcall sub_18023D274(HWND a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-A8h] BYREF

  SetForegroundWindow(a1);
  memset(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.hwnd = a1;
  pExecInfo.lpFile = a2;
  pExecInfo.fMask = 0x4000000;
  pExecInfo.lpParameters = a3;
  pExecInfo.nShow = a4;
  return ShellExecuteExW(&pExecInfo);
}
