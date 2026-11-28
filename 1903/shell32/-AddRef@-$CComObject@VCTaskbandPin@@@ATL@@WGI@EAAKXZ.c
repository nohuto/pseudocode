/*
 * XREFs of ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ @ 0x18011DD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 104));
}
