/*
 * XREFs of ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x180443E50
 * Callers:
 *     ?PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z @ 0x18043ECC0 (-PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ @ 0x180442934 (-GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x180446294 (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x1804467C0 (-_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180447A74 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::PaintWallpaperThumbnail(CWallpaperRenderer *this, HDC a2, LONG a3, LONG a4)
{
  unsigned int v8; // esi
  unsigned int v9; // edx
  HDPA *v10; // rcx
  struct CTranscodedImage *ImageForPrimaryMonitor; // rax
  __int64 v12; // rbx
  __int64 v13; // r9
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v16; // r12
  int v17; // r8d
  int y1; // r11d
  int x1; // edi
  int v20; // edx
  int v21; // eax
  int v22; // eax
  int v23; // r15d
  int v24; // r15d
  int v25; // edx
  int v26; // eax
  int v27; // eax
  int v28; // r14d
  int v29; // r14d
  int v30; // edx
  int cy; // [rsp+20h] [rbp-E0h]
  int y; // [rsp+50h] [rbp-B0h] BYREF
  int x; // [rsp+54h] [rbp-ACh] BYREF
  HGDIOBJ h; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v36; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v37; // [rsp+64h] [rbp-9Ch] BYREF
  RECT rc; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pv[4]; // [rsp+78h] [rbp-88h] BYREF
  int v40; // [rsp+7Ch] [rbp-84h]
  int v41; // [rsp+80h] [rbp-80h]
  unsigned __int16 v42[264]; // [rsp+A0h] [rbp-60h] BYREF

  rc.right = a3;
  rc.bottom = a4;
  *(_QWORD *)&rc.left = 0LL;
  FillRect(a2, &rc, (HBRUSH)2);
  v8 = -2147483638;
  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v42, v9) >= 0 )
    v8 = v42[0] != 0 ? 0x8000000A : 0;
  v10 = (HDPA *)*((_QWORD *)this + 2);
  if ( (v10
     && (ImageForPrimaryMonitor = CMultimonWallpaperState::GetImageForPrimaryMonitor(v10)) != 0LL
     && (v12 = (unsigned __int64)ImageForPrimaryMonitor & -(__int64)(*((_WORD *)ImageForPrimaryMonitor + 20) != 0)) != 0
     || (v12 = *((_QWORD *)this + 1)) != 0)
    && (*(int (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v12 + 16LL))(v12, &v37, &v36) >= 0 )
  {
    LOBYTE(v13) = 1;
    CWallpaperRenderer::_DetermineImageScale(this, &rc, 4LL, v13, &v37, &v36);
    if ( (*(int (__fastcall **)(__int64, HDC, _QWORD, _QWORD, int, HGDIOBJ *, _QWORD))(*(_QWORD *)v12 + 24LL))(
           v12,
           a2,
           v37,
           v36,
           3,
           &h,
           0LL) >= 0 )
    {
      CompatibleDC = CreateCompatibleDC(0LL);
      hdcSrc = CompatibleDC;
      if ( CompatibleDC )
      {
        v16 = SelectObject(CompatibleDC, h);
        if ( v16 )
        {
          if ( GetObjectW(h, 32, pv) == 32 )
          {
            LOBYTE(cy) = 1;
            CWallpaperRenderer::_GetOffsetAndTileMode(this, &rc, pv, 4LL, cy, &x, &y);
            v17 = 0;
            if ( y >= 0 )
              y1 = 0;
            else
              y1 = -y;
            if ( x >= 0 )
              x1 = 0;
            else
              x1 = -x;
            v20 = 0;
            v21 = 0;
            if ( y > 0 )
              v20 = y;
            if ( y < 0 )
              v21 = y;
            if ( a4 - v20 >= v41 + v21 )
            {
              v24 = 0;
              if ( y < 0 )
                v24 = y;
              v23 = v41 + v24;
            }
            else
            {
              v22 = 0;
              if ( y > 0 )
                v22 = y;
              v23 = a4 - v22;
            }
            v25 = 0;
            v26 = 0;
            if ( x > 0 )
              v25 = x;
            if ( x < 0 )
              v26 = x;
            if ( a3 - v25 >= v40 + v26 )
            {
              v29 = 0;
              if ( x < 0 )
                v29 = x;
              v28 = v40 + v29;
            }
            else
            {
              v27 = 0;
              if ( x > 0 )
                v27 = x;
              v28 = a3 - v27;
            }
            v30 = 0;
            if ( y > 0 )
              v17 = y;
            if ( x > 0 )
              v30 = x;
            if ( BitBlt(a2, v30, v17, v28, v23, hdcSrc, x1, y1, 0xCC0020u) )
              v8 = 0;
          }
          SelectObject(hdcSrc, v16);
        }
        DeleteDC(hdcSrc);
      }
      DeleteObject(h);
    }
  }
  return v8;
}
