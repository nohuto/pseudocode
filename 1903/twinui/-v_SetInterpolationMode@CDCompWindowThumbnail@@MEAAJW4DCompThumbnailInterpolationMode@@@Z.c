/*
 * XREFs of ?v_SetInterpolationMode@CDCompWindowThumbnail@@MEAAJW4DCompThumbnailInterpolationMode@@@Z @ 0x1801F0430
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::v_SetInterpolationMode(
        CDCompWindowThumbnail *this,
        DCompThumbnailInterpolationMode mode)
{
  _DWM_THUMBNAIL_PROPERTIES tnp; // [rsp+20h] [rbp-48h] BYREF

  memset_0(&tnp, 0, sizeof(tnp));
  if ( mode )
  {
    if ( mode == SuppressExceptions )
      tnp.dwFlags = 0x10000000;
  }
  else
  {
    tnp.dwFlags = 0x20000000;
  }
  return DwmUpdateThumbnailProperties(this->_hThumb, &tnp);
}
