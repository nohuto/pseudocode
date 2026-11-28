/*
 * XREFs of ??0CSlideshow@@QAE@PAUHWND__@@II@Z @ 0x6996232B
 * Callers:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ @ 0x699622C6 (-_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ.c)
 * Callees:
 *     ?s_RemoteWallpaperAllowed@CSlideshow@@SGHXZ @ 0x69CF916F (-s_RemoteWallpaperAllowed@CSlideshow@@SGHXZ.c)
 */

CSlideshow *__thiscall CSlideshow::CSlideshow(CSlideshow *this, HANDLE hRecipient, unsigned int a3, unsigned int a4)
{
  *((_DWORD *)this + 4) = a3;
  *(_DWORD *)this = 1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = hRecipient;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_DWORD *)this + 8) = a4;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_WORD *)this + 24) = 257;
  *((_BYTE *)this + 50) = 0;
  if ( (GetSystemMetrics(4096) || GetSystemMetrics(8193)) && !CSlideshow::s_RemoteWallpaperAllowed() )
    *((_BYTE *)this + 28) |= 8u;
  *((_DWORD *)this + 5) = RegisterPowerSettingNotification(hRecipient, &PowerSettingGuid, 0);
  *((_DWORD *)this + 6) = RegisterPowerSettingNotification(hRecipient, &GUID_SESSION_DISPLAY_STATUS, 0);
  return this;
}
