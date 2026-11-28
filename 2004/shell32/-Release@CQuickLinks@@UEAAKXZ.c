/*
 * XREFs of ?Release@CQuickLinks@@UEAAKXZ @ 0x1800AF090
 * Callers:
 *     ?Release@CQuickLinks@@WBA@EAAKXZ @ 0x180138310 (-Release@CQuickLinks@@WBA@EAAKXZ.c)
 *     ?Release@CISFBand@@WBAI@EAAKXZ @ 0x180138320 (-Release@CISFBand@@WBAI@EAAKXZ.c)
 *     ?Release@CISFBand@@WBBA@EAAKXZ @ 0x180138330 (-Release@CISFBand@@WBBA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WBBI@EAAKXZ @ 0x180138340 (-Release@CQuickLinks@@WBBI@EAAKXZ.c)
 *     ?Release@CISFBand@@WBI@EAAKXZ @ 0x180138350 (-Release@CISFBand@@WBI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WBOA@EAAKXZ @ 0x180138360 (-Release@CQuickLinks@@WBOA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WBOI@EAAKXZ @ 0x180138370 (-Release@CQuickLinks@@WBOI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WCA@EAAKXZ @ 0x180138380 (-Release@CQuickLinks@@WCA@EAAKXZ.c)
 *     ?Release@CISFBand@@WCI@EAAKXZ @ 0x180138390 (-Release@CISFBand@@WCI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WDA@EAAKXZ @ 0x1801383A0 (-Release@CQuickLinks@@WDA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WDI@EAAKXZ @ 0x1801383B0 (-Release@CQuickLinks@@WDI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WGA@EAAKXZ @ 0x1801383C0 (-Release@CQuickLinks@@WGA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WGI@EAAKXZ @ 0x1801383D0 (-Release@CQuickLinks@@WGI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WHA@EAAKXZ @ 0x1801383E0 (-Release@CMenuBand@@WHA@EAAKXZ.c)
 *     ?Release@CISFBand@@WHI@EAAKXZ @ 0x1801383F0 (-Release@CISFBand@@WHI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WIA@EAAKXZ @ 0x180138400 (-Release@CMenuBand@@WIA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WII@EAAKXZ @ 0x180138A90 (-Release@CMenuBand@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CQuickLinks::Release(CQuickLinks *this)
{
  return CToolBand::Release(this);
}
