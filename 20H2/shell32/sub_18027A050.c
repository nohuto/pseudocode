/*
 * XREFs of sub_18027A050 @ 0x18027A050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18027A050(__int64 a1, IUnknown **a2)
{
  *a2 = 0LL;
  IUnknown_Set(a2, *(IUnknown **)(a1 + 208));
  return *a2 == 0LL ? 0x80004005 : 0;
}
