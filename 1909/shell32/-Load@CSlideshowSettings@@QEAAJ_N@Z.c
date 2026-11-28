/*
 * XREFs of ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x18006326C
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180041EAC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x1804B3B60 (-GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804B58BC (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x18053B4F8 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x18053B6CC (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053B810 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053BC50 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053BFA0 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x18053D230 (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x18005FE28 (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 *     SHRegGetUSDWORDW @ 0x180066BD8 (SHRegGetUSDWORDW.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180066C50 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18053DEEC (-Release@CFileSource@@QEAAKXZ.c)
 *     ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@@Z @ 0x18053F04C (-s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x18053F9A0 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 *     ?SetInterval@CSlideshowSettings@@QEAAJK@Z @ 0x18053FA50 (-SetInterval@CSlideshowSettings@@QEAAJK@Z.c)
 *     ?SetShuffle@CSlideshowSettings@@QEAAJH@Z @ 0x18053FB5C (-SetShuffle@CSlideshowSettings@@QEAAJH@Z.c)
 */

__int64 __fastcall CSlideshowSettings::Load(CSlideshowSettings *this, char a2)
{
  __int64 v4; // rcx
  unsigned int USDWORDW; // eax
  __int64 v6; // rcx
  int v7; // eax
  HKEY v8; // rcx
  struct ICachedPrivateProfile *v10; // rdi
  struct ICachedPrivateProfile *v11; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+30h] BYREF
  CFileSource *v14; // [rsp+78h] [rbp+38h] BYREF

  *((_DWORD *)this + 6) = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Personalization\\Desktop Slideshow", 0, 1u, &hKey) )
  {
    if ( a2 && (int)s_GetProfile(0, (LPVOID *)&v11) >= 0 )
    {
      v10 = v11;
      if ( (int)CFileSource::s_LoadFromProfile(v11, &v14) < 0 )
      {
        CSlideshowSettings::SetFileSource(this, 0LL);
      }
      else
      {
        CSlideshowSettings::SetFileSource(this, v14);
        CFileSource::Release(v14);
      }
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( (int)SHRegGetDWORD(hKey, 0LL, L"Interval", &v12) >= 0 )
      CSlideshowSettings::SetInterval(this, v12);
    if ( (int)SHRegGetDWORD(hKey, 0LL, L"Shuffle", &v12) >= 0 )
      CSlideshowSettings::SetShuffle(this, v12 != 0);
    USDWORDW = SHRegGetUSDWORDW(v4, L"AnimationDuration", 1000LL);
    *((_DWORD *)this + 2) = USDWORDW;
    if ( USDWORDW )
    {
      v6 = 250LL;
      if ( USDWORDW < 0xFA )
        USDWORDW = 250;
      *((_DWORD *)this + 2) = USDWORDW;
    }
    v7 = SHRegGetUSDWORDW(v6, L"Flags", 0LL);
    v8 = hKey;
    *((_DWORD *)this + 8) = v7;
    RegCloseKey(v8);
  }
  *((_DWORD *)this + 7) = 0;
  return 0LL;
}
