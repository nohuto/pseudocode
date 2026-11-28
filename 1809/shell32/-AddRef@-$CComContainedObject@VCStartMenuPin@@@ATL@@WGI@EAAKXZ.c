/*
 * XREFs of ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@WGI@EAAKXZ @ 0x180127480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComContainedObject<CStartMenuPin>::AddRef(__int64 a1)
{
  return ATL::CComContainedObject<CTaskbandPin>::AddRef(a1 - 104);
}
