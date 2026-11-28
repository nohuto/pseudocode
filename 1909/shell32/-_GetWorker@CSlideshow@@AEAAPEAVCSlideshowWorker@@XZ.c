/*
 * XREFs of ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x180085790
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180041EAC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180084F70 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1800C429C (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x18053B988 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x18053CBEC (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 * Callees:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18053BD6C (-Release@CSlideshowWorker@@QEAAKXZ.c)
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
