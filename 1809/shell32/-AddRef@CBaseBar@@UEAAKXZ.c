/*
 * XREFs of ?AddRef@CBaseBar@@UEAAKXZ @ 0x1800D3EA0
 * Callers:
 *     ?AddRef@CACLIShellFolder@@W7EAAKXZ @ 0x180127FF0 (-AddRef@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBA@EAAKXZ @ 0x180128000 (-AddRef@CBaseBar@@WBA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBI@EAAKXZ @ 0x180128010 (-AddRef@CBaseBar@@WBI@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCA@EAAKXZ @ 0x180128020 (-AddRef@CBaseBar@@WCA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCI@EAAKXZ @ 0x180128030 (-AddRef@CBaseBar@@WCI@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WDA@EAAKXZ @ 0x180128040 (-AddRef@CACLIShellFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WII@EAAKXZ @ 0x18012F130 (-AddRef@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJA@EAAKXZ @ 0x18012F140 (-AddRef@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJI@EAAKXZ @ 0x18012F150 (-AddRef@CMenuDeskBar@@WJI@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WKA@EAAKXZ @ 0x18012F160 (-AddRef@CMenuDeskBar@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::AddRef(CBaseBar *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 14) + 1);
  *((_DWORD *)this + 14) = result;
  return result;
}
