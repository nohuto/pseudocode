/*
 * XREFs of ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ @ 0x18011F440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CClientExtractIcon>::AddRef(__int64 a1)
{
  return ATL::CComObject<CTaskbandPin>::AddRef(a1 - 56);
}
