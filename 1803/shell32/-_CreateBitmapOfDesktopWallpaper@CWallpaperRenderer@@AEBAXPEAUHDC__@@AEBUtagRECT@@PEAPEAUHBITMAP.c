/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x180445AEC
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180047EEC (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x180443D18 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18009A2C0 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x1804467C0 (-_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_.c)
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180446B20 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 */

void __fastcall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(
        CWallpaperRenderer *this,
        HDC a2,
        const struct tagRECT *a3,
        HBITMAP *a4)
{
  HGDIOBJ *v4; // r15
  int v7; // r14d
  int v8; // eax
  int v9; // esi
  bool v10; // zf
  bool v11; // r12
  HDC CompatibleDC; // rax
  HDC hdcSrc; // r15
  int v14; // r13d
  int x1; // ebx
  HDC v16; // r12
  HBITMAP CompatibleBitmap; // rax
  int SystemMetrics; // eax
  LONG top; // r13d
  int v20; // ebx
  int v21; // eax
  int v22; // r9d
  int v23; // ecx
  LONG v24; // r8d
  int i; // r13d
  LONG v26; // ebx
  BOOL v27; // eax
  int y1; // r11d
  int v29; // edx
  int v30; // eax
  int v31; // eax
  int v32; // edi
  int v33; // eax
  int v34; // edx
  int v35; // eax
  int v36; // eax
  int v37; // ecx
  int v38; // eax
  int v39; // r8d
  int v40; // edx
  HDC v41; // rax
  HDC v42; // rbx
  HGDIOBJ v43; // rdi
  int cy; // [rsp+20h] [rbp-89h]
  bool v45; // [rsp+50h] [rbp-59h]
  int x; // [rsp+54h] [rbp-55h] BYREF
  int y; // [rsp+58h] [rbp-51h] BYREF
  struct tagSIZE v48; // [rsp+60h] [rbp-49h] BYREF
  HGDIOBJ v49; // [rsp+68h] [rbp-41h] BYREF
  HGDIOBJ h; // [rsp+70h] [rbp-39h] BYREF
  HGDIOBJ v51; // [rsp+78h] [rbp-31h] BYREF
  RECT rc; // [rsp+80h] [rbp-29h] BYREF
  _BYTE pv[4]; // [rsp+90h] [rbp-19h] BYREF
  int v54; // [rsp+94h] [rbp-15h]
  int v55; // [rsp+98h] [rbp-11h]

  *a4 = 0LL;
  v4 = (HGDIOBJ *)a4;
  v7 = a3->right - a3->left;
  v8 = 5;
  v9 = a3->bottom - a3->top;
  v10 = *((_BYTE *)this + 56) == 0;
  v48 = (struct tagSIZE)a4;
  if ( v10 )
    v8 = *((_DWORD *)this + 6);
  LODWORD(v49) = v8;
  v11 = 0;
  v45 = 0;
  if ( !CWallpaperRenderer::_GetWallpaperBitmap(this, a2, a3, (enum DESKTOP_WALLPAPER_POSITION *)&v49, (HBITMAP *)&h) )
    goto LABEL_59;
  CompatibleDC = CreateCompatibleDC(0LL);
  hdcSrc = CompatibleDC;
  if ( CompatibleDC )
  {
    v51 = SelectObject(CompatibleDC, h);
    if ( v51 )
    {
      if ( GetObjectW(h, 32, pv) == 32 )
      {
        v14 = (int)v49;
        LOBYTE(cy) = 0;
        CWallpaperRenderer::_GetOffsetAndTileMode(this, a3, pv, (unsigned int)v49, cy, &x, &y);
        x1 = 0;
        v16 = CreateCompatibleDC(0LL);
        if ( v16 )
        {
          CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v7, v9);
          **(_QWORD **)&v48 = CompatibleBitmap;
          if ( CompatibleBitmap )
          {
            v49 = SelectObject(v16, CompatibleBitmap);
            if ( v49 )
            {
              *(_QWORD *)&rc.left = 0LL;
              rc.right = v7;
              rc.bottom = v9;
              FillRect(v16, &rc, (HBRUSH)2);
              if ( v14 == 1 )
              {
                SystemMetrics = GetSystemMetrics(76);
                top = a3->top;
                v20 = a3->left - SystemMetrics;
                v21 = GetSystemMetrics(77);
                v22 = v54;
                v23 = v55;
                v24 = a3->left - v20 % v54;
                x = v24;
                for ( i = top - (top - v21) % v55; i < a3->bottom; i += v23 )
                {
                  v26 = v24;
                  if ( v24 < a3->right )
                  {
                    do
                    {
                      v27 = BitBlt(v16, v26 - a3->left, i - a3->top, v22, v23, hdcSrc, 0, 0, 0xCC0020u);
                      v22 = v54;
                      v23 = v55;
                      v26 += v54;
                      v45 = v27;
                    }
                    while ( v26 < a3->right );
                    v24 = x;
                  }
                }
              }
              else if ( v14 == 5 )
              {
                v45 = BitBlt(v16, x - a3->left, y - a3->top, v54, v55, hdcSrc, 0, 0, 0xCC0020u);
              }
              else
              {
                if ( y >= 0 )
                  y1 = 0;
                else
                  y1 = -y;
                if ( x < 0 )
                  x1 = -x;
                v29 = 0;
                if ( y > 0 )
                  v29 = y;
                v30 = 0;
                if ( y < 0 )
                  v30 = y;
                if ( v9 - v29 >= v55 + v30 )
                {
                  v33 = 0;
                  if ( y < 0 )
                    v33 = y;
                  v32 = v33 + v55;
                }
                else
                {
                  v31 = 0;
                  if ( y > 0 )
                    v31 = y;
                  v32 = v9 - v31;
                }
                v34 = 0;
                if ( x > 0 )
                  v34 = x;
                v35 = 0;
                if ( x < 0 )
                  v35 = x;
                if ( v7 - v34 >= v54 + v35 )
                {
                  v38 = 0;
                  if ( x < 0 )
                    v38 = x;
                  v37 = v38 + v54;
                }
                else
                {
                  v36 = 0;
                  if ( x > 0 )
                    v36 = x;
                  v37 = v7 - v36;
                }
                v39 = 0;
                if ( y > 0 )
                  v39 = y;
                v40 = 0;
                if ( x > 0 )
                  v40 = x;
                v45 = BitBlt(v16, v40, v39, v37, v32, hdcSrc, x1, y1, 0xCC0020u);
              }
              SelectObject(v16, v49);
            }
          }
          DeleteObject(v16);
        }
        v11 = v45;
      }
      SelectObject(hdcSrc, v51);
    }
    DeleteDC(hdcSrc);
  }
  DeleteObject(h);
  if ( !v11 )
  {
    v4 = (HGDIOBJ *)v48;
LABEL_59:
    v41 = CreateCompatibleDC(0LL);
    v42 = v41;
    if ( v41 )
    {
      v48.cx = v7;
      v48.cy = -v9;
      if ( (int)Create32BitHBITMAP(v41, &v48, &v51, (HBITMAP *)v4) >= 0 )
      {
        v43 = SelectObject(v42, *v4);
        if ( v43 )
        {
          rc.left = 0;
          rc.top = 0;
          rc.right = v7;
          rc.bottom = v9;
          if ( GetSystemMetrics(67) )
            PatBlt(v42, 0, 0, v7, v9, 0x42u);
          else
            FillRect(v42, &rc, (HBRUSH)2);
          SelectObject(v42, v43);
        }
      }
      DeleteObject(v42);
    }
  }
}
