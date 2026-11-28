/*
 * XREFs of ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x1802E9350
 * Callers:
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ @ 0x18011D150 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x18011D160 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ @ 0x18011D170 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x18011D180 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ @ 0x18011D190 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ @ 0x18011D1A0 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ @ 0x18011D1B0 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ @ 0x18011F440 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::AddRef(__int64 a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef(a1 + 64);
}
