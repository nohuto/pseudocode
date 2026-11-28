/*
 * XREFs of ?AddRef@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x1804316E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComAggObject<CStartMenuPin>::AddRef(__int64 a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef((int *)(a1 + 8));
}
