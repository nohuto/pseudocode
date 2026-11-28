/*
 * XREFs of sub_180285CD0 @ 0x180285CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180285CD0(__int64 a1, IUnknown *a2)
{
  IUnknown_SetSite(*(IUnknown **)(a1 + 32), a2);
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}
