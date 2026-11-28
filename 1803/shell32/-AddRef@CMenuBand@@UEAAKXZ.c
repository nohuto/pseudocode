/*
 * XREFs of ?AddRef@CMenuBand@@UEAAKXZ @ 0x1800A93E0
 * Callers:
 *     ?AddRef@CMenuBand@@WCA@EAAKXZ @ 0x1800F6330 (-AddRef@CMenuBand@@WCA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBAI@EAAKXZ @ 0x1800F8C10 (-AddRef@CQuickLinks@@WBAI@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WBBA@EAAKXZ @ 0x1800F8C20 (-AddRef@CISFBand@@WBBA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBI@EAAKXZ @ 0x1800F8C30 (-AddRef@CQuickLinks@@WBI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBOA@EAAKXZ @ 0x1800F8C40 (-AddRef@CQuickLinks@@WBOA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBOI@EAAKXZ @ 0x1800F8C50 (-AddRef@CQuickLinks@@WBOI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WDA@EAAKXZ @ 0x1800F8C60 (-AddRef@CMenuBand@@WDA@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WIA@EAAKXZ @ 0x1800F8C70 (-AddRef@CISFBand@@WIA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WCI@EAAKXZ @ 0x1800F8C80 (-AddRef@CQuickLinks@@WCI@EAAKXZ.c)
 *     ?AddRef@CTrackShellMenu@@W7EAAKXZ @ 0x1800F9130 (-AddRef@CTrackShellMenu@@W7EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBBI@EAAKXZ @ 0x1800F9270 (-AddRef@CQuickLinks@@WBBI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WGI@EAAKXZ @ 0x1800F9280 (-AddRef@CQuickLinks@@WGI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WHI@EAAKXZ @ 0x1800F9290 (-AddRef@CQuickLinks@@WHI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WBA@EAAKXZ @ 0x1800F9410 (-AddRef@CMenuBand@@WBA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WDI@EAAKXZ @ 0x1800F9420 (-AddRef@CQuickLinks@@WDI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WGA@EAAKXZ @ 0x1800F9430 (-AddRef@CMenuBand@@WGA@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WHA@EAAKXZ @ 0x1800F9440 (-AddRef@CISFBand@@WHA@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WII@EAAKXZ @ 0x1800F9450 (-AddRef@CMenuBand@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::AddRef(CMenuBand *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 16) + 1);
  *((_DWORD *)this + 16) = result;
  return result;
}
