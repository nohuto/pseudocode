/*
 * XREFs of sub_180336280 @ 0x180336280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180336280(__int64 a1)
{
  IUnknown **v1; // rbx

  v1 = (IUnknown **)(a1 + 376);
  IUnknown_Set((IUnknown **)(a1 + 376), *(IUnknown **)(a1 + 368));
  return sub_180333128(a1, *v1);
}
