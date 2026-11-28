/*
 * XREFs of ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180047B28
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180030AE4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800479B0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180067930 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1800B65B8 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x180487950 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x1804B6140 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B7894 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x1804B9A14 (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BCB80 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x180047BFC (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ @ 0x1800480E8 (-_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ @ 0x18004813C (-ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800B6E40 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804BB194 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 */

void __fastcall CWallpaperRenderer::Invalidate(CWallpaperRenderer *this, char a2, char a3)
{
  CMemoryCachedImage *v4; // rcx
  bool v7; // bp
  _RTL_CRITICAL_SECTION *v8; // rsi
  HBITMAP SpinCount; // rdi
  HGDIOBJ *v10; // rdi
  __int64 v11; // rsi
  CMemoryCachedImage *v12; // rcx
  HBITMAP v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = (CMemoryCachedImage *)*((_QWORD *)this + 8);
  if ( v4 && *((_WORD *)v4 + 20) )
    CMemoryCachedImage::ReleaseImageResources(v4);
  v7 = CWallpaperRenderer::_UseDiskCache(this);
  if ( v7 )
  {
    v8 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 10);
    if ( v8 )
    {
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
      SpinCount = (HBITMAP)v8[1].SpinCount;
      v13 = SpinCount;
      v8[1].SpinCount = 0LL;
      LeaveCriticalSection(v8);
      if ( !a2 && !a3 )
      {
        CWallpaperRenderer::_SaveBitmapToDiskCache(this, &v13);
        SpinCount = v13;
      }
      if ( SpinCount )
        DeleteObject(SpinCount);
    }
  }
  else
  {
    v10 = (HGDIOBJ *)((char *)this + 88);
    v11 = 16LL;
    do
    {
      if ( *v10 )
      {
        DeleteObject(*v10);
        *v10 = 0LL;
      }
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  if ( a2 || !v7 )
  {
    v12 = (CMemoryCachedImage *)*((_QWORD *)this + 8);
    if ( v12 )
    {
      *((_DWORD *)v12 + 156) = 4;
      CMemoryCachedImage::Reset(v12);
    }
    if ( !GetSystemMetrics(67) )
      CWallpaperRenderer::_DeleteDiskCache(this);
  }
}
