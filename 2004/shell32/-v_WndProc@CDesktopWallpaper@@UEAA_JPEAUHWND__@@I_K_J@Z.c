/*
 * XREFs of ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6850
 * Callers:
 *     <none>
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180057164 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ @ 0x1800C693C (-ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1800C6A3C (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x180110BBC (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804DB474 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x180566798 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x18056A234 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::v_WndProc(HWND *this, HWND a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rsi
  CSlideshow *v8; // rcx
  CWallpaperRenderer *v9; // rbp
  char v10; // bl
  struct CSlideshowWorker *Worker; // rax
  bool v12; // di
  CSlideshowWorker *v13; // r8
  unsigned int v14; // [rsp+40h] [rbp+18h] BYREF

  v6 = -1LL;
  switch ( a3 )
  {
    case 0x113u:
      switch ( a4 )
      {
        case 1LL:
          CDesktopWallpaper::_FullyInitializeSlideshow((CDesktopWallpaper *)this);
          break;
        case 2LL:
          KillTimer(this[1], 2uLL);
          v8 = (CSlideshow *)this[130];
          v9 = (CWallpaperRenderer *)(this + 6);
          v10 = 0;
          if ( v8 )
          {
            Worker = CSlideshow::_GetWorker(v8);
            if ( Worker )
            {
              v12 = 0;
              if ( (int)CSlideshowSettings::GetInterval((struct CSlideshowWorker *)((char *)Worker + 16), &v14) >= 0 )
                v12 = v14 < 0x493E0;
              CSlideshowWorker::Release(v13);
              if ( v12 )
                v10 = 1;
            }
          }
          CWallpaperRenderer::Invalidate(v9, 0, v10);
          break;
        case 3LL:
          CDesktopWallpaper::_CommitModifiedState((CDesktopWallpaper *)this);
          break;
      }
      break;
    case 0x464u:
      --*((_DWORD *)this + 19);
      break;
    case 0x465u:
      CWallpaperRenderer::ReleaseResolutionIndependentImageResources((CWallpaperRenderer *)(this + 6));
      break;
    default:
      return SHDefWindowProc(a2, a3, a4, a5);
  }
  return v6;
}
