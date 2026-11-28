/*
 * XREFs of sub_1803D0A70 @ 0x1803D0A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803D0A70(__int64 a1, IUnknown *a2)
{
  return IUnknown_SetSite(*(IUnknown **)(a1 + 16), a2);
}
