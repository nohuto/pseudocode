/*
 * XREFs of ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180566BF0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1800C6A8C (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x1804AE180 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x1805673F4 (-_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x180567980 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x180567A2C (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180567DC0 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     McTemplateU0zqqq_EtwEventWriteTransfer @ 0x180568154 (McTemplateU0zqqq_EtwEventWriteTransfer.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x18056A234 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x18056A56C (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 *     ?PostSlideshowMessage@@YAJI_K_J@Z @ 0x18056A950 (-PostSlideshowMessage@@YAJI_K_J@Z.c)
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
  LPARAM TransitionAnimationDuration; // rdx
  unsigned __int64 v13; // rdx
  unsigned int v14; // ecx
  __int64 v15; // r8
  CSlideshowSettings *v16; // rcx
  int v17; // edx
  int v18; // ecx
  unsigned int v20; // [rsp+30h] [rbp-278h] BYREF
  int v21; // [rsp+34h] [rbp-274h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-270h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-268h] BYREF
  _BYTE v24[16]; // [rsp+50h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-248h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell_DesktopBackgroundSlideshow_Tick_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowWorker *)((char *)this + 16), (__int64)a2, &v21);
  if ( IsEnabled >= 0 )
  {
    if ( v21 )
    {
      if ( (int)CSlideshow::s_GetCurrentWallpaper(pszPath, v6) < 0 || !PathFileExistsW(pszPath) )
        pszPath[0] = 0;
      v10 = 0;
      if ( !UpdateWallpaperTransition(4, 0LL) )
        v10 = UpdateWallpaperTransition(2, 0LL) >= 0;
      CSlideshowWorker::_SendImages(this, pszPath, v11);
      if ( v10 )
        TransitionAnimationDuration = CSlideshowWorker::_GetTransitionAnimationDuration();
      else
        TransitionAnimationDuration = 0LL;
      UpdateWallpaperTransition(v10 ? 3 : 14, TransitionAnimationDuration);
      PostSlideshowMessage(v14, v13, v15);
      if ( !v3 )
      {
        IsEnabled = CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), &v20);
        if ( IsEnabled >= 0 )
        {
          if ( v20 >= 0x493E0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v23 = (unsigned __int64)SystemTimeAsFileTime;
            CSlideshowSettings::SetLastTickTime(v16, *(_QWORD *)&SystemTimeAsFileTime);
          }
          *a2 = CSlideshowWorker::_RoundNextTick(this, v20);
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
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &Shell_DesktopBackgroundSlideshow_Tick_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v23);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqqq_EtwEventWriteTransfer(
        v18,
        v17,
        (unsigned int)L"CSlideshowWorker::TickWorkItem",
        IsEnabled,
        *a2,
        v3);
  }
  return (unsigned int)IsEnabled;
}
