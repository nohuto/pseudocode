/*
 * XREFs of ?AddRef@CBaseBar@@UEAAKXZ @ 0x1800A9B00
 * Callers:
 *     ?AddRef@CBaseBar@@WBA@EAAKXZ @ 0x1800F1890 (-AddRef@CBaseBar@@WBA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBI@EAAKXZ @ 0x1800F18A0 (-AddRef@CBaseBar@@WBI@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WDA@EAAKXZ @ 0x1800F18B0 (-AddRef@CACLIShellFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@W7EAAKXZ @ 0x1800F8FD0 (-AddRef@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WII@EAAKXZ @ 0x1800F8FE0 (-AddRef@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJA@EAAKXZ @ 0x1800F8FF0 (-AddRef@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCI@EAAKXZ @ 0x1800F9660 (-AddRef@CBaseBar@@WCI@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCA@EAAKXZ @ 0x1800F9A40 (-AddRef@CBaseBar@@WCA@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJI@EAAKXZ @ 0x1800F9A50 (-AddRef@CMenuDeskBar@@WJI@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WKA@EAAKXZ @ 0x1800F9A60 (-AddRef@CMenuDeskBar@@WKA@EAAKXZ.c)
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
