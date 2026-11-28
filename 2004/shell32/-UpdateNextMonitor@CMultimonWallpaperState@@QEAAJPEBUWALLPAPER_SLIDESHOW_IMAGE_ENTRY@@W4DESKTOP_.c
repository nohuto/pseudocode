/*
 * XREFs of ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1804DF7F0
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804DDA38 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800BF114 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800C73B0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x1804DE570 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x1804E1968 (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 */

__int64 __fastcall CMultimonWallpaperState::UpdateNextMonitor(__int64 a1, int *a2, int a3, char a4)
{
  unsigned int ImageOrientation; // esi
  unsigned int v8; // r15d
  char *v9; // rbp
  int NextMonitor; // ebx
  int v11; // esi
  CTranscodedImage *Ptr; // rax
  int v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+28h] [rbp-20h]

  ImageOrientation = 0;
  if ( (unsigned int)(a3 - 3) <= 1 )
    ImageOrientation = CMultimonWallpaperState::GetImageOrientation(a1, a2, 0);
  v8 = *(_DWORD *)(a1 + 324);
  v9 = (char *)a2 + 10;
  NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 0LL, v9, a4);
  if ( NextMonitor < 0 )
  {
    LOBYTE(v14) = a4;
    NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 1LL, v9, v14);
    if ( NextMonitor < 0 )
    {
      LOBYTE(v15) = a4;
      NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 2LL, v9, v15);
    }
  }
  v11 = -2147467259;
  if ( NextMonitor >= 0 )
  {
    Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(*(HDPA *)a1, NextMonitor);
    v11 = CTranscodedImage::Init(Ptr, v9, 0, 0);
    if ( v11 >= 0 )
    {
      *((_DWORD *)g_pfn_DPA_GetPtr(*(HDPA *)a1, NextMonitor) + 372) = 0;
      *(_DWORD *)(a1 + 324) = NextMonitor;
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", NextMonitor);
    }
  }
  return (unsigned int)v11;
}
