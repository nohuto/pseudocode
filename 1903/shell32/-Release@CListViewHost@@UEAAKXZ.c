/*
 * XREFs of ?Release@CListViewHost@@UEAAKXZ @ 0x1800C5700
 * Callers:
 *     CListViewHost_CreateInstance @ 0x1800C562C (CListViewHost_CreateInstance.c)
 *     ?Release@CListViewHost@@WBA@EAAKXZ @ 0x180122C60 (-Release@CListViewHost@@WBA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WBI@EAAKXZ @ 0x180122C70 (-Release@CListViewHost@@WBI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WCA@EAAKXZ @ 0x180122C80 (-Release@CListViewHost@@WCA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WCI@EAAKXZ @ 0x180122C90 (-Release@CListViewHost@@WCI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WDA@EAAKXZ @ 0x180122CA0 (-Release@CListViewHost@@WDA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WDI@EAAKXZ @ 0x180122CB0 (-Release@CListViewHost@@WDI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WEA@EAAKXZ @ 0x180122CC0 (-Release@CListViewHost@@WEA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WEI@EAAKXZ @ 0x180122CD0 (-Release@CListViewHost@@WEI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WFA@EAAKXZ @ 0x180122CE0 (-Release@CListViewHost@@WFA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WFI@EAAKXZ @ 0x180122CF0 (-Release@CListViewHost@@WFI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WGA@EAAKXZ @ 0x180122D00 (-Release@CListViewHost@@WGA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WGI@EAAKXZ @ 0x180122D10 (-Release@CListViewHost@@WGI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WHA@EAAKXZ @ 0x180122D20 (-Release@CListViewHost@@WHA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WHI@EAAKXZ @ 0x180122D30 (-Release@CListViewHost@@WHI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WIA@EAAKXZ @ 0x180122D40 (-Release@CListViewHost@@WIA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WII@EAAKXZ @ 0x180122D50 (-Release@CListViewHost@@WII@EAAKXZ.c)
 *     ??_GCViewGroup@@AEAAPEAXI@Z @ 0x1804089F8 (--_GCViewGroup@@AEAAPEAXI@Z.c)
 * Callees:
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x180408930 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CListViewHost::Release(CListViewHost *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 36);
  if ( !v1 && this )
    CListViewHost::`vector deleting destructor'(this, 1u);
  return v1;
}
