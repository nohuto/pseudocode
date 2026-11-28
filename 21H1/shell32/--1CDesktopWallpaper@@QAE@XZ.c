/*
 * XREFs of ??1CDesktopWallpaper@@QAE@XZ @ 0x69978F6E
 * Callers:
 *     ??_GCDesktopWallpaper@@QAEPAXI@Z @ 0x69978F4F (--_GCDesktopWallpaper@@QAEPAXI@Z.c)
 * Callees:
 *     ?Release@CSlideshow@@QAEKXZ @ 0x69978FBA (-Release@CSlideshow@@QAEKXZ.c)
 *     ??1CWallpaperRenderer@@QAE@XZ @ 0x6997902F (--1CWallpaperRenderer@@QAE@XZ.c)
 *     ?RevokeClassObject@CDesktopWallpaper@@QAEJXZ @ 0x69979356 (-RevokeClassObject@CDesktopWallpaper@@QAEJXZ.c)
 */

void __thiscall CDesktopWallpaper::~CDesktopWallpaper(CDesktopWallpaper *this)
{
  CSlideshow *v2; // ecx

  *(_DWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_DWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_DWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate'};
  CDesktopWallpaper::RevokeClassObject(this);
  v2 = (CSlideshow *)*((_DWORD *)this + 197);
  *((_DWORD *)this + 197) = 0;
  if ( v2 )
    CSlideshow::Release(v2);
  CWallpaperRenderer::~CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 5);
}
