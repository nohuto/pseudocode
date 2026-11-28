/*
 * XREFs of sub_180421B6C @ 0x180421B6C
 * Callers:
 *     sub_180420C40 @ 0x180420C40 (sub_180420C40.c)
 *     sub_180421870 @ 0x180421870 (sub_180421870.c)
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180421B6C(HWND hWnd, __int64 a2)
{
  int v3; // ebx
  LPCWSTR lpString; // [rsp+20h] [rbp-18h] BYREF

  v3 = sub_18001BEA0((__int64)hInstance, a2, (__int64)&lpString);
  if ( v3 >= 0 )
  {
    SetWindowTextW(hWnd, lpString);
    LocalFree((HLOCAL)lpString);
  }
  return (unsigned int)v3;
}
