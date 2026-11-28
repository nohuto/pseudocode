/*
 * XREFs of sub_1802813A8 @ 0x1802813A8
 * Callers:
 *     sub_18029D9E0 @ 0x18029D9E0 (sub_18029D9E0.c)
 * Callees:
 *     sub_180049B84 @ 0x180049B84 (sub_180049B84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802813A8(LPCWSTR pszPath)
{
  HWND v2; // rax
  HWND v3; // rbx
  int DriveNumberW; // eax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  v2 = (HWND)sub_180049B84(0);
  v3 = v2;
  if ( !v2 )
    return 2147500037LL;
  dwProcessId = 0;
  GetWindowThreadProcessId(v2, &dwProcessId);
  if ( dwProcessId )
    AllowSetForegroundWindow(dwProcessId);
  DriveNumberW = PathGetDriveNumberW(pszPath);
  PostMessageW(v3, 0x408u, DriveNumberW, 0LL);
  return 0LL;
}
