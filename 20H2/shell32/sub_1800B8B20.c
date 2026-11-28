/*
 * XREFs of sub_1800B8B20 @ 0x1800B8B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8B68 @ 0x1800B8B68 (sub_1800B8B68.c)
 */

__int64 __fastcall sub_1800B8B20(__int64 a1, IUnknown *a2)
{
  if ( !a2 )
    sub_1800B8B68(*(_QWORD *)(a1 + 200));
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}
