/*
 * XREFs of ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x1804BB8D0
 * Callers:
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1804B8F54 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x1804BAB20 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall CWallpaperRenderer::_GetOffsetAndTileMode(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        int a4,
        char a5,
        int *a6,
        int *a7)
{
  int SystemMetrics; // esi
  LONG left; // ecx
  int v11; // r10d
  const RECT *v13; // rdx
  int v14; // eax
  int v15; // r8d
  LONG top; // eax
  tagRECT v17; // [rsp+20h] [rbp-38h] BYREF

  SystemMetrics = a2[2] - *a2;
  left = 0;
  v11 = a2[3] - a2[1];
  *(_QWORD *)&v17.left = 0LL;
  *(_QWORD *)&v17.right = 0LL;
  if ( a4 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      v13 = *(const RECT **)(a1 + 16);
      if ( v13 )
      {
        CopyRect(&v17, v13 + 1);
        left = v17.left;
        SystemMetrics = v17.right - v17.left;
        v11 = v17.bottom - v17.top;
LABEL_10:
        *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
        if ( a5 || (v15 = 2, *(_DWORD *)(a1 + 24) != 3) )
          v15 = 3;
        *a7 = (v11 - *(_DWORD *)(a3 + 8)) / v15;
        goto LABEL_14;
      }
    }
    SystemMetrics = GetSystemMetrics(78);
    v14 = GetSystemMetrics(79);
    left = v17.left;
    v11 = v14;
  }
  if ( a4 <= 0 )
  {
LABEL_14:
    *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
    *a7 = (v11 - *(_DWORD *)(a3 + 8)) / 2;
    goto LABEL_15;
  }
  if ( a4 > 2 )
  {
    if ( a4 == 4 )
    {
      *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
      *a7 = (v11 - *(_DWORD *)(a3 + 8)) / 3;
      return;
    }
    if ( a4 != 5 )
      goto LABEL_14;
    goto LABEL_10;
  }
  *a7 = 0;
  *a6 = 0;
LABEL_15:
  if ( a4 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 && *(_QWORD *)(a1 + 16) )
    {
      *a6 += left;
      top = v17.top;
    }
    else
    {
      *a6 += GetSystemMetrics(76);
      top = GetSystemMetrics(77);
    }
    *a7 += top;
  }
}
