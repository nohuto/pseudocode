/*
 * XREFs of ?Freeze@CDCompWindowThumbnail@@UEAAJXZ @ 0x1801EC3D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::Freeze(CDCompWindowThumbnail *this)
{
  _DWM_THUMBNAIL_PROPERTIES tnp; // [rsp+20h] [rbp-48h] BYREF

  tnp.dwFlags = 0x100000;
  memset_0(&tnp.rcDestination, 0, 0x29uLL);
  return DwmUpdateThumbnailProperties(*(HTHUMBNAIL *)&this->gap250, &tnp);
}
