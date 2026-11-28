/*
 * XREFs of sub_180126D20 @ 0x180126D20
 * Callers:
 *     sub_180126E10 @ 0x180126E10 (sub_180126E10.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801FD660 @ 0x1801FD660 (sub_1801FD660.c)
 */

int __fastcall sub_180126D20(__int64 a1)
{
  int result; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  memset(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.hwnd = *(HWND *)a1;
  pExecInfo.lpFile = *(LPCWSTR *)(a1 + 8);
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 67109120;
  pExecInfo.nShow = 1;
  result = ShellExecuteExW(&pExecInfo);
  if ( !result )
    return sub_1801FD660(retaddr, 1927LL, "shell\\shell32\\confirmationui.cpp");
  return result;
}
