/*
 * XREFs of ?Release@?$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x180010040
 * Callers:
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x18011D3B0 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ @ 0x18011D3C0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ @ 0x18011D3D0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ @ 0x18011D3E0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ @ 0x18011D3F0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAKXZ @ 0x18011D400 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ @ 0x18011D410 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ.c)
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x180114C50 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComObject<CStartMenuPin>::Release(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8

  v1 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 64));
  if ( !v1 )
  {
    _InterlockedAdd(&dword_18067DF18, 1u);
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2 + 48) + 40LL))(v2 + 48);
    _InterlockedDecrement(&dword_18067DF18);
  }
  return v1;
}
