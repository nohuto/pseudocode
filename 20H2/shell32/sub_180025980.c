/*
 * XREFs of sub_180025980 @ 0x180025980
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 */

__int64 __fastcall sub_180025980(__int64 a1, IUnknown *a2)
{
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  sub_1800B6DA8(a1 + 56, 0LL);
  IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F5140, &stru_1805F4118, (void **)(a1 + 56));
  return 0LL;
}
