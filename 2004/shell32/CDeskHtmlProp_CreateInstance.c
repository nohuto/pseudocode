/*
 * XREFs of CDeskHtmlProp_CreateInstance @ 0x1804CB1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??0CDeskHtmlProp@@QEAA@XZ @ 0x1804CAA3C (--0CDeskHtmlProp@@QEAA@XZ.c)
 *     ?Release@CDeskHtmlProp@@UEAAKXZ @ 0x1804CAFF0 (-Release@CDeskHtmlProp@@UEAAKXZ.c)
 */

__int64 __fastcall CDeskHtmlProp_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CDeskHtmlProp *v6; // rax
  CDeskHtmlProp *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDeskHtmlProp *)operator new(0x50uLL);
  if ( v6 )
    v7 = CDeskHtmlProp::CDeskHtmlProp(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AF020, a2, a3);
    CDeskHtmlProp::Release(v7);
  }
  return v5;
}
