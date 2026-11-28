/*
 * XREFs of sub_18010D910 @ 0x18010D910
 * Callers:
 *     sub_180070CA8 @ 0x180070CA8 (sub_180070CA8.c)
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1801EC610 @ 0x1801EC610 (sub_1801EC610.c)
 * Callees:
 *     sub_180087E18 @ 0x180087E18 (sub_180087E18.c)
 *     sub_1800C7030 @ 0x1800C7030 (sub_1800C7030.c)
 *     sub_1800C74C0 @ 0x1800C74C0 (sub_1800C74C0.c)
 */

HRESULT __fastcall sub_18010D910(IUnknown *punkSite)
{
  struct IUnknownVtbl *lpVtbl; // rcx

  lpVtbl = punkSite[112].lpVtbl;
  if ( lpVtbl )
  {
    sub_1800C7030((__int64)lpVtbl, -2147023673);
    punkSite[112].lpVtbl = 0LL;
  }
  sub_1800C74C0((__int64)punkSite);
  HIDWORD(punkSite[162].lpVtbl) = 0;
  if ( LODWORD(punkSite[158].lpVtbl) )
    sub_180087E18(punkSite);
  return sub_1800888D8((__int64)punkSite);
}
