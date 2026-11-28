/*
 * XREFs of sub_1804E9874 @ 0x1804E9874
 * Callers:
 *     sub_1804E8DC4 @ 0x1804E8DC4 (sub_1804E8DC4.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1804D8D4C @ 0x1804D8D4C (sub_1804D8D4C.c)
 */

__int64 __fastcall sub_1804E9874(IUnknown *punkSite)
{
  unsigned int v2; // edi
  struct IUnknownVtbl *v3; // rax

  v2 = -2147024882;
  v3 = (struct IUnknownVtbl *)sub_180040F50(0x1508uLL);
  if ( v3 )
  {
    LODWORD(v3[223].Release) = -1;
    v3->QueryInterface = (HRESULT (__stdcall *)(IUnknown *, const IID *const, void **))off_1805CDCE0;
    LODWORD(v3[224].QueryInterface) = 1;
    LODWORD(v3[219].AddRef) = 0;
    v3->AddRef = 0LL;
    v3[219].Release = 0LL;
    v3[220].QueryInterface = 0LL;
    HIDWORD(v3[223].AddRef) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  punkSite[696].lpVtbl = v3;
  if ( v3 )
  {
    IUnknown_SetSite((IUnknown *)v3, punkSite);
    return (unsigned int)sub_1804D8D4C(
                           (__int64)punkSite[696].lpVtbl,
                           (__int64)punkSite[681].lpVtbl,
                           (__int64)&punkSite[6]);
  }
  return v2;
}
