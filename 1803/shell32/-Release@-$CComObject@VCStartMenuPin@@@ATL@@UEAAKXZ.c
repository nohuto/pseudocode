/*
 * XREFs of ?Release@?$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x180288970
 * Callers:
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x1800F0F30 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ @ 0x1800F0F40 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ @ 0x1800F0F50 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WGA@EAAKXZ @ 0x1800F0F60 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WGA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ @ 0x1800F2CF0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ @ 0x1800F2D00 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ.c)
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x1800EAB70 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComObject<CStartMenuPin>::Release(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8

  v1 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 56));
  if ( !v1 )
  {
    _InterlockedAdd(&dword_1805FBBF8, 1u);
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2 + 40) + 40LL))(v2 + 40);
    _InterlockedDecrement(&dword_1805FBBF8);
  }
  return v1;
}
