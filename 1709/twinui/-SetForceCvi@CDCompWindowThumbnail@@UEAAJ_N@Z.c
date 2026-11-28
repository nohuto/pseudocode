/*
 * XREFs of ?SetForceCvi@CDCompWindowThumbnail@@UEAAJ_N@Z @ 0x18022D6D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::SetForceCvi(CDCompWindowThumbnail *this, bool fCvi)
{
  _DWM_THUMBNAIL_PROPERTIES tnp; // [rsp+20h] [rbp-48h] BYREF

  tnp.dwFlags = fCvi ? 0x40000000 : 0x80000000;
  memset_0(&tnp.rcDestination, 0, 0x29uLL);
  return DwmUpdateThumbnailProperties(*(HTHUMBNAIL *)&this->gap248, &tnp);
}
