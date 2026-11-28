/*
 * XREFs of ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804B605C
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804B53B8 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x1804B5DAC (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x1804B3DF0 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z.c)
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z @ 0x1804B3E80 (-GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1804B44E4 (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x1804B5F54 (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x1804B6140 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetWallpaperFromModifiedState(struct _DPA ***this)
{
  signed int v2; // edi
  int i; // ebx
  unsigned int v4; // r9d
  unsigned __int16 *v5; // rsi
  int MonitorDevicePathAt; // eax
  bool v8; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int16 *v11; // [rsp+68h] [rbp+20h] BYREF

  pv = 0LL;
  v2 = -1;
  for ( i = CDesktopWallpaper::GetMonitorDevicePathCount((CDesktopWallpaper *)(this + 4), &v9); i >= 0; ++v2 )
  {
    if ( v2 >= (int)v9 )
      break;
    v5 = 0LL;
    v11 = 0LL;
    if ( v2 >= 0 )
    {
      MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(
                              (CDesktopWallpaper *)(this + 4),
                              v2,
                              (char **)&v11,
                              v4);
      v5 = v11;
      i = MonitorDevicePathAt;
    }
    if ( i >= 0 )
    {
      i = CModifiedState::GetWallpaper(this[131], v5, (char **)&pv, &v8);
      if ( i >= 0 && v8 )
      {
        CDesktopWallpaper::_SetWallpaper((CDesktopWallpaper *)this, v5, (unsigned __int16 *)pv);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
    }
    CoTaskMemFree(v5);
  }
  CDesktopWallpaper::_UpdateScreenWithAnimation((CDesktopWallpaper *)this, 1);
  return (unsigned int)i;
}
