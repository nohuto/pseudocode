/*
 * XREFs of ?GetMonitorNumber@CDesktopWallpaper@@UEAAJPEBGPEAI@Z @ 0x1804B3EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1804B7E54 (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z @ 0x1804B8818 (-GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::GetMonitorNumber(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  CWallpaperRenderer *v3; // rdi
  unsigned int v5; // ebx
  signed int Monitor; // eax

  v3 = (CDesktopWallpaper *)((char *)this + 16);
  v5 = -2147024809;
  Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 16), a2);
  if ( Monitor >= 0 )
    return (unsigned int)CWallpaperRenderer::GetMonitorNumber(v3, Monitor, a3);
  return v5;
}
