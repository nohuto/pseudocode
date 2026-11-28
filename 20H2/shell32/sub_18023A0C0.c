/*
 * XREFs of sub_18023A0C0 @ 0x18023A0C0
 * Callers:
 *     sub_1801D3694 @ 0x1801D3694 (sub_1801D3694.c)
 *     sub_1802B3880 @ 0x1802B3880 (sub_1802B3880.c)
 *     sub_1802B4400 @ 0x1802B4400 (sub_1802B4400.c)
 *     sub_1803EF0F0 @ 0x1803EF0F0 (sub_1803EF0F0.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHELL32_970 @ 0x18021B210 (SHELL32_970.c)
 *     SHELL32_GetDiskCleanupPath_0 @ 0x18023A04C (SHELL32_GetDiskCleanupPath_0.c)
 */

int __fastcall sub_18023A0C0(__int64 a1, int a2)
{
  int result; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR sz[264]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v6[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _WORD v7[264]; // [rsp+4C0h] [rbp+3C0h] BYREF

  result = SHELL32_GetDiskCleanupPath_0(v6, 260);
  if ( result )
  {
    if ( (int)sub_180056860((char *)sz, 260LL, (const char *)v6, (unsigned int)(a2 + 65)) < 0 )
      return ShellMessageBoxWrapW(hInstance, 0LL, 9043LL, 0LL, 65584);
    if ( (int)SHELL32_970(sz, v7, 0x104u, 0LL) < 0 )
      return ShellMessageBoxWrapW(hInstance, 0LL, 9043LL, 0LL, 65584);
    pExecInfo.hwnd = 0LL;
    pExecInfo.lpVerb = 0LL;
    pExecInfo.lpDirectory = 0LL;
    pExecInfo.lpFile = sz;
    pExecInfo.lpParameters = v7;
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
      return ShellMessageBoxWrapW(hInstance, 0LL, 9043LL, 0LL, 65584);
    }
  }
  return result;
}
