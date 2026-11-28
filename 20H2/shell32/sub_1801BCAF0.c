/*
 * XREFs of sub_1801BCAF0 @ 0x1801BCAF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_1801BCAF0(__int64 a1, IUnknown *a2)
{
  sub_1800444F8((__int64 *)(a1 + 72));
  IUnknown_Set((IUnknown **)(a1 + 64), a2);
  return 0LL;
}
