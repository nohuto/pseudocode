/*
 * XREFs of ?Freeze@CDCompWindowThumbnail@@UEAAJXZ @ 0x180177A60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::Freeze(HTHUMBNAIL *this)
{
  DWM_THUMBNAIL_PROPERTIES ptnProperties; // [rsp+20h] [rbp-48h] BYREF

  ptnProperties.dwFlags = 0x100000;
  memset_0(&ptnProperties.rcDestination, 0, 0x29uLL);
  return DwmUpdateThumbnailProperties(this[73], &ptnProperties);
}
