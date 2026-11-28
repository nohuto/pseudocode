/*
 * XREFs of ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053A8E0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18006248C (SHRegGetUSDWORDW.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1800C0018 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180485950 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x18053B624 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x18053B6CC (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x18053BA50 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     McTemplateU0zqqq @ 0x18053BDD4 (McTemplateU0zqqq.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x18053D974 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x18053DD00 (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 *     ?PostSlideshowMessage@@YAJI_K_J@Z @ 0x18053E128 (-PostSlideshowMessage@@YAJI_K_J@Z.c)
 */

__int64 __fastcall CSlideshowWorker::TickWorkItem(CSlideshowWorker *this, unsigned int *a2, __int64 a3)
{
  char v3; // r13
  unsigned int v6; // edx
  __int64 v7; // rcx
  int IsEnabled; // esi
  __int64 v9; // r8
  bool v10; // r14
  bool v11; // r8
  __int64 v12; // rcx
  unsigned int USDWORDW; // eax
  int v14; // ecx
  LPARAM v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned int v17; // ecx
  __int64 v18; // r8
  CSlideshowSettings *v19; // rcx
  int v20; // edx
  int v21; // ecx
  unsigned int v23; // [rsp+30h] [rbp-268h] BYREF
  int v24; // [rsp+34h] [rbp-264h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-260h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-258h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-248h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell_DesktopBackgroundSlideshow_Tick_Start, a3);
  IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowWorker *)((char *)this + 16), (__int64)a2, &v24);
  if ( IsEnabled >= 0 )
  {
    if ( v24 )
    {
      if ( (int)CSlideshow::s_GetCurrentWallpaper(pszPath, v6) < 0 || !PathFileExistsW(pszPath) )
        pszPath[0] = 0;
      v10 = 0;
      if ( !UpdateWallpaperTransition(4, 0LL) )
        v10 = UpdateWallpaperTransition(2, 0LL) >= 0;
      CSlideshowWorker::_SendImages(this, pszPath, v11);
      if ( v10 )
      {
        USDWORDW = dword_18067E6CC;
        if ( !dword_18067E6CC )
        {
          USDWORDW = SHRegGetUSDWORDW(v12, L"AnimationDuration", 0x3E8u);
          if ( USDWORDW - 1 <= 0xF8 )
            USDWORDW = 250;
          dword_18067E6CC = USDWORDW;
        }
        v14 = 3;
        v15 = USDWORDW;
      }
      else
      {
        v14 = 14;
        v15 = 0LL;
      }
      UpdateWallpaperTransition(v14, v15);
      PostSlideshowMessage(v17, v16, v18);
      if ( !v3 )
      {
        IsEnabled = CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), &v23);
        if ( IsEnabled >= 0 )
        {
          if ( v23 >= 0x493E0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v26 = (unsigned __int64)SystemTimeAsFileTime;
            CSlideshowSettings::SetLastTickTime(v19, *(_QWORD *)&SystemTimeAsFileTime);
          }
          *a2 = CSlideshowWorker::_RoundNextTick(this, v23);
        }
      }
    }
    else
    {
      *((_BYTE *)this + 592) = 1;
    }
  }
  _InterlockedExchange((volatile __int32 *)this + 1, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0(v7, (__int64)&Shell_DesktopBackgroundSlideshow_Tick_Stop, v9);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqqq(v21, v20, (unsigned int)L"CSlideshowWorker::TickWorkItem", IsEnabled, *a2, v3);
  }
  return (unsigned int)IsEnabled;
}
