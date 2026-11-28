/*
 * XREFs of sub_1803F4CD0 @ 0x1803F4CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_1803F4CD0(__int64 a1, IUnknown *a2)
{
  sub_1800444F8((__int64 *)(a1 + 104));
  IUnknown_Set((IUnknown **)(a1 + 96), a2);
  return 0LL;
}
