/*
 * XREFs of ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BF9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180063B88 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180415130 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x1804C013C (-_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x1804C0658 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1804C06F4 (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x1804C0A54 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     McTemplateU0zqqq @ 0x1804C0D88 (McTemplateU0zqqq.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1804C2C2C (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x1804C2F80 (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 *     ?PostSlideshowMessage@@YAJI_K_J@Z @ 0x1804C336C (-PostSlideshowMessage@@YAJI_K_J@Z.c)
 */

__int64 __fastcall CSlideshowWorker::TickWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  unsigned int v6; // edx
  __int64 v7; // rcx
  int IsEnabled; // esi
  bool v9; // r14
  bool v10; // r8
  LPARAM TransitionAnimationDuration; // rdx
  unsigned __int64 v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // r8
  CSlideshowSettings *v15; // rcx
  int v16; // edx
  int v17; // ecx
  unsigned int v19; // [rsp+30h] [rbp-268h] BYREF
  int v20; // [rsp+34h] [rbp-264h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-260h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-258h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-248h] BYREF

  *a2 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &Shell_DesktopBackgroundSlideshow_Tick_Start);
  IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowWorker *)((char *)this + 16), (__int64)a2, &v20);
  if ( IsEnabled >= 0 )
  {
    if ( v20 )
    {
      if ( (int)CSlideshow::s_GetCurrentWallpaper(pszPath, v6) < 0 || !PathFileExistsW(pszPath) )
        pszPath[0] = 0;
      v9 = 0;
      if ( !UpdateWallpaperTransition(4, 0LL) )
        v9 = UpdateWallpaperTransition(2, 0LL) >= 0;
      CSlideshowWorker::_SendImages(this, pszPath, v10);
      if ( v9 )
        TransitionAnimationDuration = CSlideshowWorker::_GetTransitionAnimationDuration();
      else
        TransitionAnimationDuration = 0LL;
      UpdateWallpaperTransition(v9 ? 3 : 14, TransitionAnimationDuration);
      PostSlideshowMessage(v13, v12, v14);
      if ( !a3 )
      {
        IsEnabled = CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), &v19);
        if ( IsEnabled >= 0 )
        {
          if ( v19 >= 0x493E0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v22 = (unsigned __int64)SystemTimeAsFileTime;
            CSlideshowSettings::SetLastTickTime(v15, *(_QWORD *)&SystemTimeAsFileTime);
          }
          *a2 = CSlideshowWorker::_RoundNextTick(this, v19);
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
    McTemplateU0(v7, &Shell_DesktopBackgroundSlideshow_Tick_Stop);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqqq(v17, v16, (unsigned int)L"CSlideshowWorker::TickWorkItem", IsEnabled, *a2, a3);
  }
  return (unsigned int)IsEnabled;
}
