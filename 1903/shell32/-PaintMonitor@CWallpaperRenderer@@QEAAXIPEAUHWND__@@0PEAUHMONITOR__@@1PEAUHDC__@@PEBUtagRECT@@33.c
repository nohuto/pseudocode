/*
 * XREFs of ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180069A3C
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x18006983C (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 * Callees:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800452D0 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x180047844 (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180069E0C (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18006A710 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x1804BAB20 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z @ 0x1804BB004 (-_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z @ 0x1804BC500 (-s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z.c)
 */

void __fastcall CWallpaperRenderer::PaintMonitor(
        CWallpaperRenderer *this,
        unsigned int a2,
        HWND a3,
        HWND a4,
        HMONITOR a5,
        HMONITOR a6,
        HDC a7,
        const struct tagRECT *a8,
        const struct tagRECT *a9,
        struct tagRECT *a10)
{
  HDC v11; // rbx
  const struct tagRECT *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r12
  _RTL_CRITICAL_SECTION *v15; // rdi
  char v16; // r15
  ULONG_PTR SpinCount; // rbx
  _RTL_CRITICAL_SECTION *v18; // rbx
  void *v19; // r14
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rdi
  HDC v22; // r15
  HGDIOBJ v23; // r14
  UINT v24; // edi
  UINT v25; // edi
  unsigned int v26; // r14d
  HWND v27; // rax
  HBITMAP v28; // r14
  __int64 v29; // rdi
  int v30; // ebx
  void *v31; // rcx
  HBITMAP v32; // rcx
  HBITMAP v33; // [rsp+60h] [rbp-A0h] BYREF
  HWND v34; // [rsp+68h] [rbp-98h]
  HWND v35; // [rsp+70h] [rbp-90h]
  HMONITOR v36; // [rsp+78h] [rbp-88h]
  HMONITOR v37; // [rsp+80h] [rbp-80h]
  struct tagRECT *v38; // [rsp+88h] [rbp-78h]
  UINT dpi; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v40[3]; // [rsp+94h] [rbp-6Ch] BYREF
  int pvParam; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v42[20]; // [rsp+A4h] [rbp-5Ch] BYREF
  LOGFONTW lf; // [rsp+B8h] [rbp-48h] BYREF

  v11 = a7;
  v12 = a9;
  v36 = a5;
  v37 = a6;
  v38 = a10;
  v13 = *((_QWORD *)this + 2);
  v34 = a4;
  v35 = a3;
  v14 = a2;
  if ( (!v13 || *(int *)(v13 + 320) < 2) && !GetSystemMetrics(67) )
  {
    v15 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 10);
    v16 = 1;
    if ( !v15 )
      goto LABEL_6;
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
    SpinCount = v15[1].SpinCount;
    LeaveCriticalSection(v15);
    if ( SpinCount )
      goto LABEL_6;
    v11 = a7;
LABEL_22:
    v25 = a8->right - a8->left;
    v26 = a8->bottom - a8->top;
    v33 = 0LL;
    v27 = (HWND)*((_QWORD *)this + 5);
    dpi = v25;
    v40[0] = v26;
    if ( !v27 )
    {
      v27 = v34;
      *((_QWORD *)this + 5) = v34;
    }
    if ( v35 == v27 && v16 )
    {
      if ( (CWallpaperRenderer::_GetPrimaryMonitorOcclusion(this, (__int64)v36) & 1) != 0 )
      {
        if ( (int)CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperFromShellTask(this, a8) >= 0 )
        {
LABEL_6:
          v12 = a9;
          goto LABEL_7;
        }
      }
      else if ( !*((_DWORD *)this + 7)
             && (int)CWallpaperRenderer::_LoadBitmapFromDiskCache((__int64)this, v25, v26, *((_DWORD *)this + 6), &v33) >= 0 )
      {
LABEL_29:
        v28 = v33;
        if ( v33 )
        {
          if ( v16 )
          {
            v29 = *((_QWORD *)this + 10);
            v30 = *((_DWORD *)this + 6);
            EnterCriticalSection((LPCRITICAL_SECTION)v29);
            *(_DWORD *)(v29 + 60) = dpi;
            *(_DWORD *)(v29 + 64) = v40[0];
            *(_QWORD *)(v29 + 72) = v28;
            *(_DWORD *)(v29 + 68) = v30;
            LeaveCriticalSection((LPCRITICAL_SECTION)v29);
          }
          else
          {
            *((_QWORD *)this + v14 + 11) = v33;
          }
        }
        goto LABEL_6;
      }
    }
    CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(this, v11, a8, &v33);
    goto LABEL_29;
  }
  v16 = 0;
  if ( !*((_QWORD *)this + v14 + 11) )
    goto LABEL_22;
LABEL_7:
  if ( !a7 )
    return;
  if ( v16 )
  {
    v18 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 10);
    if ( v18 )
    {
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
      v19 = (void *)v18[1].SpinCount;
      if ( v19 && (CompatibleDC = CreateCompatibleDC(0LL), (hdcSrc = CompatibleDC) != 0LL) )
      {
        v22 = a7;
        v23 = SelectObject(CompatibleDC, v19);
        if ( v23 )
        {
          BitBlt(
            a7,
            a9->left,
            a9->top,
            a9->right - a9->left,
            a9->bottom - a9->top,
            hdcSrc,
            a9->left - a8->left,
            a9->top - a8->top,
            0xCC0020u);
          SelectObject(hdcSrc, v23);
        }
        DeleteObject(hdcSrc);
      }
      else
      {
        v22 = a7;
      }
      LeaveCriticalSection(v18);
      goto LABEL_16;
    }
    goto LABEL_44;
  }
  v32 = (HBITMAP)*((_QWORD *)this + v14 + 11);
  if ( !v32 )
  {
LABEL_44:
    v22 = a7;
    goto LABEL_16;
  }
  CWallpaperRenderer::s_BitBltToScreen(v32, a7, a8, v12);
  v22 = a7;
LABEL_16:
  if ( CDesktopWatermark::s_WantWatermark() && (int)GetDpiForMonitor(v37, 0LL, &dpi, v40) >= 0 )
  {
    v24 = dpi;
    if ( *((_DWORD *)this + 4 * v14 + 56) != dpi )
    {
      pvParam = 504;
      memset_0(v42, 0, 0x1F4uLL);
      if ( SystemParametersInfoForDpi(0x29u, 0x1F8u, &pvParam, 0, v24) )
      {
        v31 = (void *)*((_QWORD *)this + 2 * v14 + 27);
        if ( v31 )
          DeleteObject(v31);
        *((_QWORD *)this + 2 * v14 + 27) = CreateFontIndirectW(&lf);
        *((_DWORD *)this + 4 * v14 + 56) = dpi;
      }
    }
    CDesktopWatermark::s_PaintWatermark(v22, v38, *((HFONT *)this + 2 * v14 + 27));
  }
}
