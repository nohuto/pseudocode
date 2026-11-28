/*
 * XREFs of ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z @ 0x1804B6484
 * Callers:
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x1804B1B50 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z.c)
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804B4238 (-_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 */

__int64 __fastcall CWallpaperRenderer::GetMonitorDevicePathAt(CWallpaperRenderer *this, int a2, char *a3)
{
  HDPA *v3; // rcx
  unsigned int v5; // ebx
  char *Ptr; // rax

  v3 = (HDPA *)*((_QWORD *)this + 2);
  v5 = -2147467259;
  if ( v3 )
  {
    Ptr = (char *)g_pfn_DPA_GetPtr(*v3, a2);
    if ( Ptr )
      return (unsigned int)StringCchCopyW(a3, 128LL, Ptr + 1212);
  }
  return v5;
}
