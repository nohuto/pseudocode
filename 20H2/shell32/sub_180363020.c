/*
 * XREFs of sub_180363020 @ 0x180363020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180363020(__int64 a1, IUnknown *a2)
{
  IUnknown_SetSite(*(IUnknown **)(a1 + 16), a2);
  IUnknown_SetSite(*(IUnknown **)(a1 + 24), a2);
  return 0LL;
}
