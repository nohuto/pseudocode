/*
 * XREFs of ?Release@CQuickLinks@@UEAAKXZ @ 0x1800A0500
 * Callers:
 *     ?Release@CQuickLinks@@WBA@EAAKXZ @ 0x1801255F0 (-Release@CQuickLinks@@WBA@EAAKXZ.c)
 *     ?Release@CISFBand@@WBAI@EAAKXZ @ 0x180125600 (-Release@CISFBand@@WBAI@EAAKXZ.c)
 *     ?Release@CISFBand@@WBBA@EAAKXZ @ 0x180125610 (-Release@CISFBand@@WBBA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WBBI@EAAKXZ @ 0x180125620 (-Release@CQuickLinks@@WBBI@EAAKXZ.c)
 *     ?Release@CISFBand@@WBI@EAAKXZ @ 0x180125630 (-Release@CISFBand@@WBI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WBOA@EAAKXZ @ 0x180125640 (-Release@CQuickLinks@@WBOA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WBOI@EAAKXZ @ 0x180125650 (-Release@CQuickLinks@@WBOI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WCA@EAAKXZ @ 0x180125660 (-Release@CQuickLinks@@WCA@EAAKXZ.c)
 *     ?Release@CISFBand@@WCI@EAAKXZ @ 0x180125670 (-Release@CISFBand@@WCI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WDA@EAAKXZ @ 0x180125680 (-Release@CQuickLinks@@WDA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WDI@EAAKXZ @ 0x180125690 (-Release@CQuickLinks@@WDI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WGA@EAAKXZ @ 0x1801256A0 (-Release@CQuickLinks@@WGA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WGI@EAAKXZ @ 0x1801256B0 (-Release@CQuickLinks@@WGI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WHA@EAAKXZ @ 0x1801256C0 (-Release@CMenuBand@@WHA@EAAKXZ.c)
 *     ?Release@CISFBand@@WHI@EAAKXZ @ 0x1801256D0 (-Release@CISFBand@@WHI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WIA@EAAKXZ @ 0x1801256E0 (-Release@CMenuBand@@WIA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WII@EAAKXZ @ 0x180125D70 (-Release@CMenuBand@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CQuickLinks::Release(CQuickLinks *this)
{
  return CToolBand::Release(this);
}
