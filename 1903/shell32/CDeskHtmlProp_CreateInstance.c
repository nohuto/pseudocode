/*
 * XREFs of CDeskHtmlProp_CreateInstance @ 0x1804A5850
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CDeskHtmlProp@@QEAA@XZ @ 0x1804A50F8 (--0CDeskHtmlProp@@QEAA@XZ.c)
 *     ?Release@CDeskHtmlProp@@UEAAKXZ @ 0x1804A56A0 (-Release@CDeskHtmlProp@@UEAAKXZ.c)
 */

__int64 __fastcall CDeskHtmlProp_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CDeskHtmlProp *v6; // rax
  CDeskHtmlProp *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDeskHtmlProp *)DirectUI::HAllocAndZero((DirectUI *)0x50);
  if ( v6 )
    v7 = CDeskHtmlProp::CDeskHtmlProp(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180584530, a2, a3);
    CDeskHtmlProp::Release(v7);
  }
  return v5;
}
