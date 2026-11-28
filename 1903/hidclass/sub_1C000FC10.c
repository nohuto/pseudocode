/*
 * XREFs of sub_1C000FC10 @ 0x1C000FC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000FC10(__int64 a1)
{
  IoCancelIrp(*(PIRP *)(*(_QWORD *)(a1 + 960) + 360LL));
  return 1000LL;
}
