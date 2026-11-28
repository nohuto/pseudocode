/*
 * XREFs of ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x180288300
 * Callers:
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x1800F0DE0 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ @ 0x1800F0DF0 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x1800F0E00 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WGA@EAAKXZ @ 0x1800F0E10 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WGA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x1800F2BA0 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ @ 0x1800F2BB0 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComContainedObject<CTaskbandPin>::AddRef(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 8LL))(*(_QWORD *)(a1 + 56));
}
