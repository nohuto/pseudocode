/*
 * XREFs of ?AddRef@CMenuBand@@UEAAKXZ @ 0x1800CF170
 * Callers:
 *     ?AddRef@CTrackShellMenu@@W7EAAKXZ @ 0x18011DD30 (-AddRef@CTrackShellMenu@@W7EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x18011DD40 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBI@EAAKXZ @ 0x18011DD50 (-AddRef@CQuickLinks@@WBI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x18011DD60 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WCI@EAAKXZ @ 0x18011DD70 (-AddRef@CQuickLinks@@WCI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ @ 0x18011DD80 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ @ 0x18011DD90 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WDI@EAAKXZ @ 0x180120010 (-AddRef@CQuickLinks@@WDI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBAI@EAAKXZ @ 0x180125400 (-AddRef@CQuickLinks@@WBAI@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WBBA@EAAKXZ @ 0x180125410 (-AddRef@CISFBand@@WBBA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBBI@EAAKXZ @ 0x180125420 (-AddRef@CQuickLinks@@WBBI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBOA@EAAKXZ @ 0x180125430 (-AddRef@CQuickLinks@@WBOA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBOI@EAAKXZ @ 0x180125440 (-AddRef@CQuickLinks@@WBOI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WGA@EAAKXZ @ 0x180125450 (-AddRef@CMenuBand@@WGA@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WHA@EAAKXZ @ 0x180125460 (-AddRef@CISFBand@@WHA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WHI@EAAKXZ @ 0x180125470 (-AddRef@CQuickLinks@@WHI@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WIA@EAAKXZ @ 0x180125480 (-AddRef@CISFBand@@WIA@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WII@EAAKXZ @ 0x180125C80 (-AddRef@CMenuBand@@WII@EAAKXZ.c)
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
