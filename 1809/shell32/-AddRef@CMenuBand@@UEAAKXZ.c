/*
 * XREFs of ?AddRef@CMenuBand@@UEAAKXZ @ 0x1800D54E0
 * Callers:
 *     ?AddRef@CTrackShellMenu@@W7EAAKXZ @ 0x18012C590 (-AddRef@CTrackShellMenu@@W7EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WBA@EAAKXZ @ 0x18012C5A0 (-AddRef@CMenuBand@@WBA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBI@EAAKXZ @ 0x18012C5B0 (-AddRef@CQuickLinks@@WBI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WCA@EAAKXZ @ 0x18012C5C0 (-AddRef@CMenuBand@@WCA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WCI@EAAKXZ @ 0x18012C5D0 (-AddRef@CQuickLinks@@WCI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WDA@EAAKXZ @ 0x18012C5E0 (-AddRef@CMenuBand@@WDA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WDI@EAAKXZ @ 0x18012C5F0 (-AddRef@CQuickLinks@@WDI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBAI@EAAKXZ @ 0x18012EC80 (-AddRef@CQuickLinks@@WBAI@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WBBA@EAAKXZ @ 0x18012EC90 (-AddRef@CISFBand@@WBBA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBBI@EAAKXZ @ 0x18012ECA0 (-AddRef@CQuickLinks@@WBBI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBOA@EAAKXZ @ 0x18012ECB0 (-AddRef@CQuickLinks@@WBOA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBOI@EAAKXZ @ 0x18012ECC0 (-AddRef@CQuickLinks@@WBOI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WGA@EAAKXZ @ 0x18012ECD0 (-AddRef@CMenuBand@@WGA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WGI@EAAKXZ @ 0x18012ECE0 (-AddRef@CQuickLinks@@WGI@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WHA@EAAKXZ @ 0x18012ECF0 (-AddRef@CISFBand@@WHA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WHI@EAAKXZ @ 0x18012ED00 (-AddRef@CQuickLinks@@WHI@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WIA@EAAKXZ @ 0x18012ED10 (-AddRef@CISFBand@@WIA@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WII@EAAKXZ @ 0x18012F510 (-AddRef@CMenuBand@@WII@EAAKXZ.c)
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
