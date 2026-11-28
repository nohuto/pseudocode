/*
 * XREFs of ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1801043F8
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800479B0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B3BB0 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800307F8 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800AE9B4 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 */

void __fastcall CDesktopWallpaper::_FullyInitializeSlideshow(HWND *this)
{
  CSlideshow *v2; // rcx

  if ( !*((_BYTE *)this + 1087) )
  {
    KillTimer(this[1], 1uLL);
    if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
    {
      v2 = (CSlideshow *)this[130];
      *((_BYTE *)v2 + 56) &= 0xCFu;
      CSlideshow::_Refresh(v2, 0LL);
    }
  }
  *((_BYTE *)this + 1087) = 1;
}
