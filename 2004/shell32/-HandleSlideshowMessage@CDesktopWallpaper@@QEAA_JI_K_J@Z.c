/*
 * XREFs of ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1804DA550
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18008C448 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800B9BBC (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800C66DC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180200A04 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x18056604C (-FileSourceChanged@CSlideshow@@QEAAXXZ.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1805663B8 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x180566B24 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::HandleSlideshowMessage(
        CSlideshow **this,
        int a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  CSlideshow *v13; // rcx
  CSlideshow *v14; // rcx
  unsigned int IsRunning; // eax
  __int64 v16; // r8
  const EVENT_DESCRIPTOR *v17; // rdx
  CSlideshow *v18; // rcx
  CSlideshow *v19; // rcx
  char v20; // r9
  char v21; // r8

  v4 = 0LL;
  v8 = a2 - 1325;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 && CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
              CSlideshow::OnWallpaperChanged(this[130], a3, a4);
          }
          else
          {
            v13 = this[130];
            if ( v13 )
              CSlideshow::FileSourceChanged(v13);
          }
          return v4;
        }
        v14 = this[130];
        if ( v14 )
          IsRunning = CSlideshow::IsRunning(v14, 0LL);
        else
          IsRunning = 0;
        v4 = (int)IsRunning;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
          return v4;
        v16 = IsRunning;
        v17 = (const EVENT_DESCRIPTOR *)&Shell32_CDesktopBrowser_Slideshow_IsRunning_Info;
      }
      else
      {
        v18 = this[130];
        if ( !v18 )
          return v4;
        v4 = (int)CSlideshow::Tick(v18, (int)a4);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
          return v4;
        v16 = (unsigned int)v4;
        v17 = &Shell32_CDesktopBrowser_Slideshow_Tick_Manual_Info;
      }
    }
    else
    {
      v19 = this[130];
      if ( !v19 )
        return v4;
      *((_BYTE *)v19 + 56) &= 0xCFu;
      v4 = (int)CSlideshow::_Refresh(v19, 0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v4;
      v16 = (unsigned int)v4;
      v17 = (const EVENT_DESCRIPTOR *)&Shell32_CDesktopBrowser_Slideshow_Refresh_Info;
    }
LABEL_29:
    McTemplateU0q_EtwEventWriteTransfer((__int64)v14, v17, v16);
    return v4;
  }
  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
  {
    v14 = this[130];
    v20 = *((_BYTE *)v14 + 56);
    v21 = v20 | 0x20;
    if ( a3 )
      v21 = *((_BYTE *)v14 + 56) & 0xDF;
    *((_BYTE *)v14 + 56) = v21;
    if ( v20 != v21 )
      CSlideshow::_Refresh(v14, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v16 = (unsigned int)a3;
      v17 = (const EVENT_DESCRIPTOR *)&Shell32_CDesktopBrowser_Slideshow_Enable_Info;
      goto LABEL_29;
    }
  }
  return v4;
}
