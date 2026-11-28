/*
 * XREFs of sub_1802D17E4 @ 0x1802D17E4
 * Callers:
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 *     sub_1802D14D0 @ 0x1802D14D0 (sub_1802D14D0.c)
 * Callees:
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1802D17E4(IUnknown *punk, __int64 a2, int a3)
{
  int v5; // [rsp+30h] [rbp-28h]
  HWND phwnd; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  sub_1800D26C0(16128, 0, a3, 2, 0LL, punk, v5);
  sub_1800C09A0(punk, &phwnd);
  return SHCreateThread((LPTHREAD_START_ROUTINE)sub_1802D1540, (void *)1, 8u, 0LL);
}
