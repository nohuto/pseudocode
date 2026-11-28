/*
 * XREFs of ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x18043F780
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z @ 0x18043DD20 (-AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18043E260 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x18043E7C8 (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x18043E820 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x18043F7E4 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x18043F8F0 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x18043FFC0 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180440074 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSlideshow@@QEAA@PEAUHWND__@@_KI@Z @ 0x1804BE480 (--0CSlideshow@@QEAA@PEAUHWND__@@_KI@Z.c)
 */

bool __fastcall CDesktopWallpaper::_EnsureSlideshow(CDesktopWallpaper *this)
{
  CSlideshow *v1; // rax
  bool v3; // zf

  v1 = (CSlideshow *)*((_QWORD *)this + 130);
  v3 = v1 == 0LL;
  if ( !v1 )
  {
    if ( !*((_BYTE *)this + 1086) )
    {
      v1 = (CSlideshow *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&std::nothrow);
      if ( v1 )
        v1 = CSlideshow::CSlideshow(v1, *((HWND *)this + 132), *((unsigned int *)this + 266), *((_DWORD *)this + 267));
      *((_QWORD *)this + 130) = v1;
    }
    v3 = v1 == 0LL;
  }
  return !v3;
}
