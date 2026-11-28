/*
 * XREFs of ?Release@?$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x18001FE60
 * Callers:
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x180130FF0 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ @ 0x180131000 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ @ 0x180131010 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ @ 0x180131020 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ @ 0x180131030 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAKXZ @ 0x180131040 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ @ 0x180131050 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ.c)
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x1801257F0 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComObject<CStartMenuPin>::Release(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8

  v1 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 64));
  if ( !v1 )
  {
    _InterlockedAdd(&dword_1806D7E08, 1u);
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2 + 48) + 40LL))(v2 + 48);
    _InterlockedDecrement(&dword_1806D7E08);
  }
  return v1;
}
