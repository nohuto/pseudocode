/*
 * XREFs of ?SetEnable3D@CDCompWindowThumbnail@@UEAAJ_N@Z @ 0x18022D670
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::SetEnable3D(CDCompWindowThumbnail *this, bool fEnable)
{
  _DWM_THUMBNAIL_PROPERTIES tnp; // [rsp+20h] [rbp-48h] BYREF

  tnp.dwFlags = fEnable ? 0x4000000 : 0x8000000;
  memset_0(&tnp.rcDestination, 0, 0x29uLL);
  return DwmUpdateThumbnailProperties(*(HTHUMBNAIL *)&this->gap248, &tnp);
}
