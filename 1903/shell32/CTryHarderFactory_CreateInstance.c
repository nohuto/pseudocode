/*
 * XREFs of CTryHarderFactory_CreateInstance @ 0x180227CB0
 * Callers:
 *     ?_AddTryHarderPinnedItems@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x1801D300C (-_AddTryHarderPinnedItems@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CTryHarderFactory@@UEAAKXZ @ 0x180226830 (-Release@CTryHarderFactory@@UEAAKXZ.c)
 */

__int64 __fastcall CTryHarderFactory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CTryHarderFactory::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &`CTryHarderFactory::QueryInterface'::`2'::qit, a2, a3);
    CTryHarderFactory::Release((CTryHarderFactory *)v6);
  }
  return v5;
}
