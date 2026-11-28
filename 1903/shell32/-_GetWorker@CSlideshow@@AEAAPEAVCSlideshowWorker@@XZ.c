/*
 * XREFs of ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1800481D0
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800307F8 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800479B0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1800B5A50 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x18053BF88 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x18053D1EC (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 * Callees:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18053C36C (-Release@CSlideshowWorker@@QEAAKXZ.c)
 */

struct CSlideshowWorker *__fastcall CSlideshow::_GetWorker(CSlideshow *this)
{
  struct CSlideshowWorker *result; // rax

  result = (struct CSlideshowWorker *)*((_QWORD *)this + 1);
  if ( result )
  {
    if ( *((_BYTE *)result + 592) )
    {
      *((_QWORD *)this + 1) = 0LL;
      CSlideshowWorker::Release(result);
      return 0LL;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)result);
    }
  }
  return result;
}
