/*
 * XREFs of ?v_SetInterpolationMode@CDCompWindowThumbnail@@MEAAJW4DCompThumbnailInterpolationMode@@@Z @ 0x1801D71E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::v_SetInterpolationMode(__int64 a1, int a2)
{
  DWM_THUMBNAIL_PROPERTIES ptnProperties; // [rsp+20h] [rbp-48h] BYREF

  memset_0(&ptnProperties, 0, sizeof(ptnProperties));
  ptnProperties.dwFlags = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
      ptnProperties.dwFlags = 0x10000000;
  }
  else
  {
    ptnProperties.dwFlags = 0x20000000;
  }
  return DwmUpdateThumbnailProperties(*(HTHUMBNAIL *)(a1 + 616), &ptnProperties);
}
