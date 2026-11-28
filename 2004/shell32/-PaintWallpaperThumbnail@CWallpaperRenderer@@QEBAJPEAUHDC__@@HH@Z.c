/*
 * XREFs of ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1804DF0CC
 * Callers:
 *     ?PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z @ 0x1804DAA30 (-PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z.c)
 * Callees:
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800C889C (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ @ 0x1804DE4E8 (-GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x1804E14FC (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x1804E1A7C (-_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_.c)
 */

__int64 __fastcall CWallpaperRenderer::PaintWallpaperThumbnail(CWallpaperRenderer *this, HDC a2, LONG a3, LONG a4)
{
  unsigned int v8; // esi
  HDPA *v9; // rcx
  struct CTranscodedImage *ImageForPrimaryMonitor; // rax
  __int64 v11; // rbx
  __int64 v12; // r9
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v15; // r12
  int v16; // r8d
  int y1; // r11d
  int x1; // edi
  int v19; // edx
  int v20; // eax
  int v21; // eax
  int v22; // r15d
  int v23; // r15d
  int v24; // edx
  int v25; // eax
  int v26; // eax
  int v27; // r14d
  int v28; // r14d
  int v29; // edx
  int cy; // [rsp+20h] [rbp-E0h]
  int y; // [rsp+50h] [rbp-B0h] BYREF
  int x; // [rsp+54h] [rbp-ACh] BYREF
  HGDIOBJ h; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v35; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v36; // [rsp+64h] [rbp-9Ch] BYREF
  RECT rc; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pv[4]; // [rsp+78h] [rbp-88h] BYREF
  int v39; // [rsp+7Ch] [rbp-84h]
  int v40; // [rsp+80h] [rbp-80h]
  unsigned __int16 v41[264]; // [rsp+A0h] [rbp-60h] BYREF

  rc.right = a3;
  rc.bottom = a4;
  *(_QWORD *)&rc.left = 0LL;
  FillRect(a2, &rc, (HBRUSH)2);
  v8 = -2147483638;
  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v41) >= 0 )
    v8 = v41[0] != 0 ? 0x8000000A : 0;
  v9 = (HDPA *)*((_QWORD *)this + 2);
  if ( (v9
     && (ImageForPrimaryMonitor = CMultimonWallpaperState::GetImageForPrimaryMonitor(v9)) != 0LL
     && (v11 = (unsigned __int64)ImageForPrimaryMonitor & -(__int64)(*((_WORD *)ImageForPrimaryMonitor + 20) != 0)) != 0
     || (v11 = *((_QWORD *)this + 1)) != 0)
    && (*(int (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v11 + 16LL))(v11, &v36, &v35) >= 0 )
  {
    LOBYTE(v12) = 1;
    CWallpaperRenderer::_DetermineImageScale(this, &rc, 4LL, v12, &v36, &v35);
    if ( (*(int (__fastcall **)(__int64, HDC, _QWORD, _QWORD, int, HGDIOBJ *, _QWORD))(*(_QWORD *)v11 + 24LL))(
           v11,
           a2,
           v36,
           v35,
           3,
           &h,
           0LL) >= 0 )
    {
      CompatibleDC = CreateCompatibleDC(0LL);
      hdcSrc = CompatibleDC;
      if ( CompatibleDC )
      {
        v15 = SelectObject(CompatibleDC, h);
        if ( v15 )
        {
          if ( GetObjectW(h, 32, pv) == 32 )
          {
            LOBYTE(cy) = 1;
            CWallpaperRenderer::_GetOffsetAndTileMode(this, &rc, pv, 4LL, cy, &x, &y);
            v16 = 0;
            if ( y >= 0 )
              y1 = 0;
            else
              y1 = -y;
            if ( x >= 0 )
              x1 = 0;
            else
              x1 = -x;
            v19 = 0;
            v20 = 0;
            if ( y > 0 )
              v19 = y;
            if ( y < 0 )
              v20 = y;
            if ( a4 - v19 >= v40 + v20 )
            {
              v23 = 0;
              if ( y < 0 )
                v23 = y;
              v22 = v40 + v23;
            }
            else
            {
              v21 = 0;
              if ( y > 0 )
                v21 = y;
              v22 = a4 - v21;
            }
            v24 = 0;
            v25 = 0;
            if ( x > 0 )
              v24 = x;
            if ( x < 0 )
              v25 = x;
            if ( a3 - v24 >= v39 + v25 )
            {
              v28 = 0;
              if ( x < 0 )
                v28 = x;
              v27 = v39 + v28;
            }
            else
            {
              v26 = 0;
              if ( x > 0 )
                v26 = x;
              v27 = a3 - v26;
            }
            v29 = 0;
            if ( y > 0 )
              v16 = y;
            if ( x > 0 )
              v29 = x;
            if ( BitBlt(a2, v29, v16, v27, v22, hdcSrc, x1, y1, 0xCC0020u) )
              v8 = 0;
          }
          SelectObject(hdcSrc, v15);
        }
        DeleteDC(hdcSrc);
      }
      DeleteObject(h);
    }
  }
  return v8;
}
