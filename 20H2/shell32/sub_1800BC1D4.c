/*
 * XREFs of sub_1800BC1D4 @ 0x1800BC1D4
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1800BC178 @ 0x1800BC178 (sub_1800BC178.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 *     sub_1801FF314 @ 0x1801FF314 (sub_1801FF314.c)
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     sub_1800BC26C @ 0x1800BC26C (sub_1800BC26C.c)
 *     sub_1800BC334 @ 0x1800BC334 (sub_1800BC334.c)
 */

__int64 __fastcall sub_1800BC1D4(IUnknown *punkSite, __int16 a2)
{
  unsigned int v4; // esi

  v4 = 1;
  if ( !HIDWORD(punkSite[126].lpVtbl) && ((__int64)punkSite[100].lpVtbl & 0x20000) == 0 )
  {
    HIDWORD(punkSite[126].lpVtbl) = 1;
    v4 = 0;
    if ( (a2 & 2) != 0 )
      sub_1800BC334();
    if ( (a2 & 0x100) != 0 )
      sub_1800760F0((__int64)punkSite, 198, 0LL);
    if ( (a2 & 1) != 0 && (sub_18006C028((__int64)punkSite[163].lpVtbl) & 0x80000) == 0 || (a2 & 0x20) != 0 )
      v4 = sub_1800BC26C(punkSite);
    HIDWORD(punkSite[126].lpVtbl) = 0;
  }
  return v4;
}
