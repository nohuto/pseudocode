/*
 * XREFs of SHELL32_888 @ 0x1802B7EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800EA6FC @ 0x1800EA6FC (sub_1800EA6FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802B6BA0 @ 0x1802B6BA0 (sub_1802B6BA0.c)
 */

__int64 __fastcall SHELL32_888(HWND hWnd, __int64 a2, __int64 a3)
{
  LPVOID lpMem; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)sub_1800EA6FC((__int64)hWnd, (__int64)sub_1802B7A80, a3, (__int64)&lpMem) )
  {
    SendMessageW(hWnd, 0x113u, 0x1D8uLL, 0LL);
    sub_1800A41B8((__int64)hWnd, (__int64)sub_1802B7A80, 0LL);
    if ( lpMem )
      sub_1802B6BA0(lpMem);
  }
  return 0LL;
}
