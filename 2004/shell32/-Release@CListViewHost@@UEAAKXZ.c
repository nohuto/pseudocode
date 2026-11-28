/*
 * XREFs of ?Release@CListViewHost@@UEAAKXZ @ 0x1800963C0
 * Callers:
 *     CListViewHost_CreateInstance @ 0x1800962F0 (CListViewHost_CreateInstance.c)
 *     ?Release@CListViewHost@@WBA@EAAKXZ @ 0x180135950 (-Release@CListViewHost@@WBA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WBI@EAAKXZ @ 0x180135960 (-Release@CListViewHost@@WBI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WCA@EAAKXZ @ 0x180135970 (-Release@CListViewHost@@WCA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WCI@EAAKXZ @ 0x180135980 (-Release@CListViewHost@@WCI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WDA@EAAKXZ @ 0x180135990 (-Release@CListViewHost@@WDA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WDI@EAAKXZ @ 0x1801359A0 (-Release@CListViewHost@@WDI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WEA@EAAKXZ @ 0x1801359B0 (-Release@CListViewHost@@WEA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WEI@EAAKXZ @ 0x1801359C0 (-Release@CListViewHost@@WEI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WFA@EAAKXZ @ 0x1801359D0 (-Release@CListViewHost@@WFA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WFI@EAAKXZ @ 0x1801359E0 (-Release@CListViewHost@@WFI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WGA@EAAKXZ @ 0x1801359F0 (-Release@CListViewHost@@WGA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WGI@EAAKXZ @ 0x180135A00 (-Release@CListViewHost@@WGI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WHA@EAAKXZ @ 0x180135A10 (-Release@CListViewHost@@WHA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WHI@EAAKXZ @ 0x180135A20 (-Release@CListViewHost@@WHI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WIA@EAAKXZ @ 0x180135A30 (-Release@CListViewHost@@WIA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WII@EAAKXZ @ 0x180135A40 (-Release@CListViewHost@@WII@EAAKXZ.c)
 *     ??_GCViewGroup@@AEAAPEAXI@Z @ 0x18042A8BC (--_GCViewGroup@@AEAAPEAXI@Z.c)
 * Callees:
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x18042A7F0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CListViewHost::Release(CListViewHost *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 36);
  if ( !v1 && this )
    CListViewHost::`vector deleting destructor'(this, 1u);
  return v1;
}
