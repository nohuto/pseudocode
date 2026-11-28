/*
 * XREFs of ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x1803BB3B0
 * Callers:
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ @ 0x1801330D0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ @ 0x1801330E0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ @ 0x1801330F0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ @ 0x180133100 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAKXZ @ 0x180133110 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ @ 0x180133120 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ @ 0x180133130 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ.c)
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x1801257F0 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 *     ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z @ 0x1803BA478 (--_G-$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComObject<CClientExtractIcon>::Release(__int64 a1)
{
  _QWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 64));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1806D7E08);
    if ( v1 )
      ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'(v1);
    _InterlockedDecrement(&dword_1806D7E08);
  }
  return v2;
}
