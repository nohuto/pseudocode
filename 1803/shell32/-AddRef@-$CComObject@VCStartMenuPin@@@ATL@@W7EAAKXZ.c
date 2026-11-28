/*
 * XREFs of ?AddRef@?$CComObject@VCStartMenuPin@@@ATL@@W7EAAKXZ @ 0x1800F0E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CStartMenuPin>::AddRef(__int64 a1)
{
  return ATL::CComObject<CTaskbandPin>::AddRef(a1 - 8);
}
