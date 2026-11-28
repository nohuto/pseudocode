/*
 * XREFs of sub_1802FF530 @ 0x1802FF530
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180439D78 @ 0x180439D78 (sub_180439D78.c)
 */

__int64 __fastcall sub_1802FF530(__int64 a1)
{
  IUnknown *v1; // rbx
  HWND phwnd; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(IUnknown **)(a1 - 8);
  sub_1800C09A0(v1, &phwnd);
  return sub_180439D78(phwnd, v1);
}
