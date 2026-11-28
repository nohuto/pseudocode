/*
 * XREFs of ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x1804BB354
 * Callers:
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1804B8F54 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1804BBAA0 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x1804B84D8 (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@.c)
 */

int __fastcall CWallpaperRenderer::_DetermineImageScale(__int64 a1, _DWORD *a2, int a3, char a4, int *a5, int *a6)
{
  int SystemMetrics; // ebx
  int result; // eax
  __int64 v11; // rcx
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  struct tagRECT v15; // [rsp+20h] [rbp-38h] BYREF

  SystemMetrics = a2[2] - *a2;
  result = a2[3] - a2[1];
  if ( a3 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      v11 = *(_QWORD *)(a1 + 16);
      if ( v11 )
      {
        CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
          (CMultimonWallpaperState::CMultimonSpanLayout *)(v11 + 8),
          *a5,
          *a6,
          &v15);
        SystemMetrics = v15.right - v15.left;
        result = v15.bottom - v15.top;
        goto LABEL_7;
      }
    }
    SystemMetrics = GetSystemMetrics(78);
    result = GetSystemMetrics(79);
  }
  if ( a3 == 2 )
  {
    *a5 = SystemMetrics;
    goto LABEL_14;
  }
LABEL_7:
  if ( (unsigned int)(a3 - 3) > 2 )
    return result;
  v12 = (float)SystemMetrics / (float)*a5;
  v13 = (float)result / (float)*a6;
  if ( a4 || *(_DWORD *)(a1 + 24) != 3 )
    v14 = fmaxf(v12, v13);
  else
    v14 = fminf(v12, v13);
  *a5 = (int)((float)((float)*a5 * v14) + 0.5);
  result = (int)((float)((float)*a6 * v14) + 0.5);
LABEL_14:
  *a6 = result;
  return result;
}
