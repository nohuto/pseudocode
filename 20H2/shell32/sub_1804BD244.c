/*
 * XREFs of sub_1804BD244 @ 0x1804BD244
 * Callers:
 *     sub_1804B9680 @ 0x1804B9680 (sub_1804B9680.c)
 *     sub_1804BA120 @ 0x1804BA120 (sub_1804BA120.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 */

void __fastcall sub_1804BD244(PCWSTR pszName)
{
  __int64 v2; // rdx
  LPITEMIDLIST v3; // [rsp+30h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-88h] BYREF

  memset(&pExecInfo, 0, sizeof(pExecInfo));
  v3 = 0LL;
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  sub_1802746C8(pszName, v2, 2, &v3, 0LL);
  pExecInfo.lpIDList = v3;
  if ( v3 )
  {
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(pExecInfo.lpIDList);
  }
}
