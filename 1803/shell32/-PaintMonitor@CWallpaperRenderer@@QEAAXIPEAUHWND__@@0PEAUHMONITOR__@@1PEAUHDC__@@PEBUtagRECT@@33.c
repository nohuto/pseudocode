/*
 * XREFs of ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180047EEC
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800486BC (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 * Callees:
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x180044A3C (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x180044A80 (-s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x180047C34 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x180047C94 (-s_IsRetailReady@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180047D10 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x180047E48 (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180048228 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x1800485BC (-_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x18041D644 (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x18041D660 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x18041D704 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x180445AEC (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z @ 0x180445F38 (-_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z @ 0x18044777C (-s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z.c)
 */

void __fastcall CWallpaperRenderer::PaintMonitor(
        CWallpaperRenderer *this,
        UINT a2,
        HWND a3,
        HWND a4,
        HMONITOR a5,
        HMONITOR a6,
        HDC a7,
        const struct tagRECT *a8,
        struct tagRECT *a9,
        struct tagRECT *a10)
{
  HDC v11; // rdi
  __int64 v13; // rbx
  _RTL_CRITICAL_SECTION *v14; // rdi
  char v15; // r15
  ULONG_PTR SpinCount; // rbx
  HDC v17; // r12
  _RTL_CRITICAL_SECTION *v18; // rbx
  void *v19; // r14
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rdi
  HGDIOBJ v22; // r14
  UINT v23; // edi
  unsigned int v24; // ebx
  unsigned int v25; // r12d
  HWND v26; // rax
  HBITMAP v27; // r14
  __int64 v28; // rdi
  int v29; // ebx
  HBITMAP v30; // rcx
  void *v31; // rcx
  HBITMAP v32; // [rsp+50h] [rbp-B0h] BYREF
  HDC hdc; // [rsp+58h] [rbp-A8h]
  struct tagRECT *v34; // [rsp+60h] [rbp-A0h]
  HWND v35; // [rsp+68h] [rbp-98h]
  HMONITOR v36; // [rsp+70h] [rbp-90h]
  HMONITOR v37; // [rsp+78h] [rbp-88h]
  struct tagRECT *v38; // [rsp+80h] [rbp-80h]
  UINT dpi; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v40; // [rsp+8Ch] [rbp-74h] BYREF
  int pvParam; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v42[20]; // [rsp+94h] [rbp-6Ch] BYREF
  LOGFONTW lf; // [rsp+A8h] [rbp-58h] BYREF

  v11 = a7;
  v36 = a5;
  v37 = a6;
  v34 = a9;
  v13 = a2;
  v38 = a10;
  v35 = a3;
  dpi = a2;
  hdc = a7;
  if ( !CWallpaperRenderer::_IsSingleMonitorSystem(this) || GetSystemMetrics(67) )
  {
    v15 = 0;
    if ( *((_QWORD *)this + v13 + 11) )
      goto LABEL_6;
  }
  else
  {
    v14 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 10);
    v15 = 1;
    if ( !v14 )
      goto LABEL_6;
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
    SpinCount = v14[1].SpinCount;
    LeaveCriticalSection(v14);
    if ( SpinCount )
      goto LABEL_5;
    v11 = hdc;
  }
  v24 = a8->bottom - a8->top;
  v25 = a8->right - a8->left;
  v32 = 0LL;
  v26 = (HWND)*((_QWORD *)this + 5);
  v40 = v24;
  if ( !v26 )
  {
    *((_QWORD *)this + 5) = a4;
    v26 = a4;
  }
  if ( v35 == v26 && v15 )
  {
    if ( (CWallpaperRenderer::_GetPrimaryMonitorOcclusion(this, (__int64)v36) & 1) != 0 )
    {
      if ( (int)CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperFromShellTask(this, a8) >= 0 )
        goto LABEL_5;
    }
    else if ( !*((_DWORD *)this + 7)
           && (int)CWallpaperRenderer::_LoadBitmapFromDiskCache(this, v25, v24, *((unsigned int *)this + 6), &v32) >= 0 )
    {
      goto LABEL_30;
    }
  }
  CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(this, v11, a8, &v32);
LABEL_30:
  v27 = v32;
  if ( !v32 )
  {
LABEL_5:
    v13 = dpi;
    goto LABEL_6;
  }
  if ( v15 )
  {
    v28 = *((_QWORD *)this + 10);
    v29 = *((_DWORD *)this + 6);
    EnterCriticalSection((LPCRITICAL_SECTION)v28);
    *(_DWORD *)(v28 + 64) = v40;
    *(_QWORD *)(v28 + 72) = v27;
    *(_DWORD *)(v28 + 60) = v25;
    *(_DWORD *)(v28 + 68) = v29;
    LeaveCriticalSection((LPCRITICAL_SECTION)v28);
    goto LABEL_5;
  }
  v13 = dpi;
  *((_QWORD *)this + dpi + 11) = v32;
LABEL_6:
  v17 = hdc;
  if ( hdc )
  {
    if ( v15 )
    {
      v18 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 10);
      if ( v18 )
      {
        EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
        v19 = (void *)v18[1].SpinCount;
        if ( v19 )
        {
          CompatibleDC = CreateCompatibleDC(0LL);
          hdcSrc = CompatibleDC;
          if ( CompatibleDC )
          {
            v22 = SelectObject(CompatibleDC, v19);
            if ( v22 )
            {
              BitBlt(
                v17,
                v34->left,
                v34->top,
                v34->right - v34->left,
                v34->bottom - v34->top,
                hdcSrc,
                v34->left - a8->left,
                v34->top - a8->top,
                0xCC0020u);
              SelectObject(hdcSrc, v22);
            }
            DeleteObject(hdcSrc);
          }
        }
        LeaveCriticalSection(v18);
      }
      v13 = dpi;
    }
    else
    {
      v30 = (HBITMAP)*((_QWORD *)this + v13 + 11);
      if ( v30 )
        CWallpaperRenderer::s_BitBltToScreen(v30, hdc, a8, v34);
    }
    if ( (CDesktopWatermark::s_IsDrawVersionAlwaysSet()
       || CDesktopWatermark::s_IsCanPaintDesktopSet()
       || !CDesktopWatermark::s_IsCleanBoot()
       || CDesktopWatermark::s_IsTestSigningEnabled()
       || CDesktopWatermark::s_IsTimeBasedLicenseOn()
       || !CDesktopWatermark::s_IsRetailReady()
       || CDesktopWatermark::s_IsDrawProductNameAlwaysSet())
      && (int)GetDpiForMonitor(v37, 0LL, &dpi, &v40) >= 0 )
    {
      v23 = dpi;
      if ( *((_DWORD *)this + 4 * v13 + 56) != dpi )
      {
        pvParam = 504;
        memset_0(v42, 0, 0x1F4uLL);
        if ( SystemParametersInfoForDpi(0x29u, 0x1F8u, &pvParam, 0, v23) )
        {
          v31 = (void *)*((_QWORD *)this + 2 * v13 + 27);
          if ( v31 )
            DeleteObject(v31);
          *((_QWORD *)this + 2 * v13 + 27) = CreateFontIndirectW(&lf);
          *((_DWORD *)this + 4 * v13 + 56) = dpi;
        }
      }
      CDesktopWatermark::s_PaintWatermark(v17, v38, *((HFONT *)this + 2 * v13 + 27));
    }
  }
}
