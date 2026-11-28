/*
 * XREFs of ?v_SetInterpolationMode@CDCompWindowThumbnail@@MEAAJW4DCompThumbnailInterpolationMode@@@Z @ 0x1801EEF80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

HRESULT __fastcall CDCompWindowThumbnail::v_SetInterpolationMode(__int64 a1, int a2)
{
  DWM_THUMBNAIL_PROPERTIES ptnProperties; // [rsp+20h] [rbp-48h] BYREF

  memset_0(&ptnProperties, 0, sizeof(ptnProperties));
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
