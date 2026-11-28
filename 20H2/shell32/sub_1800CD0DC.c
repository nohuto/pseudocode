/*
 * XREFs of sub_1800CD0DC @ 0x1800CD0DC
 * Callers:
 *     sub_1800C7C70 @ 0x1800C7C70 (sub_1800C7C70.c)
 *     sub_1800CC168 @ 0x1800CC168 (sub_1800CC168.c)
 *     sub_1800CCE24 @ 0x1800CCE24 (sub_1800CCE24.c)
 *     sub_1800CF17C @ 0x1800CF17C (sub_1800CF17C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LPARAM __fastcall sub_1800CD0DC(__int64 a1, HWND a2)
{
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 0LL;
  lParam = 0LL;
  EnumChildWindows(a2, (WNDENUMPROC)EnumFunc, (LPARAM)&lParam);
  return lParam;
}
