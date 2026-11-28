/*
 * XREFs of ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18043F5CC
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180048A50 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x18043EAF0 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18014F69C (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?GetSlideshow@CModifiedState@@QEAAJPEAPEAVCFileSource@@@Z @ 0x18043E344 (-GetSlideshow@CModifiedState@@QEAAJPEAPEAVCFileSource@@@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x18043ECE8 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18043FF14 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x18043FFC0 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180440074 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180440250 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z @ 0x180440D50 (-s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_CommitModifiedState(CDesktopWallpaper *this)
{
  unsigned int *v2; // rcx
  int v3; // ebx
  unsigned int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  CSlideshow *v9; // rcx
  int v10; // eax
  int v11; // eax
  struct CFileSource *v13; // [rsp+30h] [rbp+8h] BYREF

  KillTimer(*((HWND *)this + 1), 3uLL);
  v2 = (unsigned int *)*((_QWORD *)this + 131);
  v3 = 0;
  v4 = *v2;
  if ( (*v2 & 4) != 0 )
  {
    v5 = CDesktopWallpaper::_SetPosition(this, v2[9]);
    v2 = (unsigned int *)*((_QWORD *)this + 131);
    v3 = v5;
    v4 = *v2;
  }
  if ( (v4 & 2) != 0 )
  {
    v6 = CDesktopWallpaper::s_SetBackgroundColor(v2[8]);
    v2 = (unsigned int *)*((_QWORD *)this + 131);
    if ( v3 >= 0 )
      v3 = v6;
  }
  if ( (*(_BYTE *)v2 & 0x10) != 0 )
  {
    v7 = CDesktopWallpaper::_SetSlideshowOptions(this, v2[12], v2[13]);
    v2 = (unsigned int *)*((_QWORD *)this + 131);
    if ( v3 >= 0 )
      v3 = v7;
  }
  if ( (*v2 & 8) != 0 )
  {
    v13 = 0LL;
    CModifiedState::GetSlideshow((CModifiedState *)v2, &v13);
    v8 = CDesktopWallpaper::_SetSlideshow(this, v13);
    if ( v3 >= 0 )
      v3 = v8;
    if ( (**((_BYTE **)this + 131) & 1) != 0
      && (!v13 || (v9 = (CSlideshow *)*((_QWORD *)this + 130)) == 0LL || !(unsigned int)CSlideshow::IsRunning(v9, 0LL)) )
    {
      v10 = CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
      if ( v3 >= 0 )
        v3 = v10;
    }
  }
  else if ( (*v2 & 1) != 0 )
  {
    v11 = CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
    if ( v3 >= 0 )
      v3 = v11;
  }
  CModifiedState::Reset(*((CFileSource ***)this + 131));
  return (unsigned int)v3;
}
