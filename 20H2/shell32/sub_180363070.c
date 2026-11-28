/*
 * XREFs of sub_180363070 @ 0x180363070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180363070(__int64 a1, IUnknown *a2)
{
  IUnknown_Set((IUnknown **)(a1 + 32), a2);
  IUnknown_SetSite(*(IUnknown **)(a1 + 24), a2);
  return 0LL;
}
