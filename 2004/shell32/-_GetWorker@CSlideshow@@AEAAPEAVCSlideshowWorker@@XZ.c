/*
 * XREFs of ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1800C6A3C
 * Callers:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18008C448 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800C66DC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6850 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1805663B8 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x180567650 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 * Callees:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x180566798 (-Release@CSlideshowWorker@@QEAAKXZ.c)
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
