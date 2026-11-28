/*
 * XREFs of ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x18043F71C
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x18043EAF0 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 *     ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z @ 0x18043EE00 (-SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18043EE60 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x18043EEE0 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18043EF90 (-SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18043F2B0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x18043ECE8 (-Reset@CModifiedState@@QEAAXXZ.c)
 */

bool __fastcall CDesktopWallpaper::_EnsureModifiedState(CDesktopWallpaper *this)
{
  __int64 v1; // rbx
  bool v3; // zf
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  v1 = *((_QWORD *)this + 131);
  v3 = v1 == 0;
  if ( !v1 )
  {
    v4 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      v4[2] = 0LL;
      v4[3] = 0LL;
      v4[5] = 0LL;
      CModifiedState::Reset((CFileSource **)v4);
    }
    else
    {
      v5 = 0LL;
    }
    *((_QWORD *)this + 131) = v5;
    v3 = v5 == 0LL;
  }
  return !v3;
}
