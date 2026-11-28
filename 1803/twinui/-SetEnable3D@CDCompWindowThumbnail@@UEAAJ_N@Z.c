/*
 * XREFs of ?SetEnable3D@CDCompWindowThumbnail@@UEAAJ_N@Z @ 0x180178EB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::SetEnable3D(HTHUMBNAIL *this, char a2)
{
  DWM_THUMBNAIL_PROPERTIES ptnProperties; // [rsp+20h] [rbp-48h] BYREF

  ptnProperties.dwFlags = a2 != 0 ? 0x4000000 : 0x8000000;
  memset_0(&ptnProperties.rcDestination, 0, 0x29uLL);
  return DwmUpdateThumbnailProperties(this[73], &ptnProperties);
}
