/*
 * XREFs of sub_18053BF10 @ 0x18053BF10
 * Callers:
 *     sub_18053A050 @ 0x18053A050 (sub_18053A050.c)
 * Callees:
 *     sub_1800BA7D0 @ 0x1800BA7D0 (sub_1800BA7D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void *__fastcall sub_18053BF10(__int64 a1)
{
  IUnknown *v1; // rcx
  void *result; // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(IUnknown **)(a1 + 536);
  result = 0LL;
  ppvOut = 0LL;
  if ( v1 )
  {
    IUnknown_QueryService(v1 + 13, &SID_SMenuBandBottomSelected, &stru_1805FAF98, &ppvOut);
    result = ppvOut;
    if ( ppvOut )
    {
      sub_1800BA7D0(ppvOut);
      return ppvOut;
    }
  }
  return result;
}
