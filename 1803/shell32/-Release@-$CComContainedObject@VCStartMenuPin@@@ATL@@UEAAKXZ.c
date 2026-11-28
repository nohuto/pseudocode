/*
 * XREFs of ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x1803107C0
 * Callers:
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ @ 0x1800F0F10 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ @ 0x1800F0F20 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAKXZ @ 0x1800F2CB0 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ @ 0x1800F2CC0 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ @ 0x1800F2CD0 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WGA@EAAKXZ @ 0x1800F2CE0 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WGA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComContainedObject<CStartMenuPin>::Release(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 16LL))(*(_QWORD *)(a1 + 56));
}
