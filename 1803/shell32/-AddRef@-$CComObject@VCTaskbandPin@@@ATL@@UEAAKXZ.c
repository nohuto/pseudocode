/*
 * XREFs of ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x180288320
 * Callers:
 *     ?AddRef@?$CComObject@VCStartMenuPin@@@ATL@@W7EAAKXZ @ 0x1800F0E20 (-AddRef@-$CComObject@VCStartMenuPin@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x1800F0E30 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WGA@EAAKXZ @ 0x1800F0E40 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WGA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x1800F2BC0 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ @ 0x1800F2BD0 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ @ 0x1800F2BE0 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::AddRef(__int64 a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef(a1 + 56);
}
