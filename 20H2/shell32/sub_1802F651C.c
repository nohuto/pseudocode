/*
 * XREFs of sub_1802F651C @ 0x1802F651C
 * Callers:
 *     sub_1802F45F0 @ 0x1802F45F0 (sub_1802F45F0.c)
 *     sub_1802F5100 @ 0x1802F5100 (sub_1802F5100.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_1802F651C(__int64 a1)
{
  IUnknown *v1; // rcx
  bool v2; // bl
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(IUnknown **)(a1 + 120);
  ppvOut = 0LL;
  v2 = IUnknown_QueryService(v1, &stru_1805F5240, &stru_1805F5240, &ppvOut) >= 0;
  sub_1800E2310((__int64 *)&ppvOut);
  return v2;
}
