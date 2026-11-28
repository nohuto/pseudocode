/*
 * XREFs of ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ @ 0x18011DD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 48));
}
