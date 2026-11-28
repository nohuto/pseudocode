/*
 * XREFs of sub_18011F48C @ 0x18011F48C
 * Callers:
 *     sub_18011F0FC @ 0x18011F0FC (sub_18011F0FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     RoGetActivationFactory @ 0x18011340A (RoGetActivationFactory.c)
 *     CoIncrementMTAUsage @ 0x18011D60F (CoIncrementMTAUsage.c)
 *     sub_1801BBBF8 @ 0x1801BBBF8 (sub_1801BBBF8.c)
 */

_QWORD *__fastcall sub_18011F48C(_QWORD *a1, __int64 *a2)
{
  unsigned int ActivationFactory; // eax
  _QWORD *result; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  ActivationFactory = RoGetActivationFactory(*a2, (__int64)&unk_1806045D8, (__int64)&v6);
  if ( ActivationFactory == -2147221008 )
  {
    CoIncrementMTAUsage(&pCookie);
    ActivationFactory = RoGetActivationFactory(*a2, (__int64)&unk_1806045D8, (__int64)&v6);
  }
  sub_1801BBBF8(ActivationFactory);
  result = a1;
  *a1 = v6;
  return result;
}
