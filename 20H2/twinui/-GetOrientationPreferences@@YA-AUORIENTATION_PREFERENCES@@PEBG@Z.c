/*
 * XREFs of ?GetOrientationPreferences@@YA?AUORIENTATION_PREFERENCES@@PEBG@Z @ 0x18009316C
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180051C74 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 */

int *__fastcall GetOrientationPreferences(int *a1, const WCHAR *a2)
{
  DWORD dmPelsHeight; // edx
  DWORD dmPelsWidth; // eax
  int v6; // eax
  int v7; // edx
  DEVMODEW DevMode; // [rsp+20h] [rbp-E0h] BYREF
  DEVMODEW v10; // [rsp+100h] [rbp+0h] BYREF

  memset_0(&DevMode, 0, sizeof(DevMode));
  DevMode.dmSize = 220;
  if ( !EnumDisplaySettingsW(a2, 0xFFFFFFFF, &DevMode) )
    goto LABEL_25;
  memset_0(&v10, 0, sizeof(v10));
  v10.dmSize = 220;
  if ( EnumDisplaySettingsW(a2, 0xFFFFFFFD, &v10) )
  {
    dmPelsHeight = v10.dmPelsHeight;
    dmPelsWidth = v10.dmPelsWidth;
    goto LABEL_4;
  }
  if ( DevMode.dmDisplayOrientation )
  {
    if ( DevMode.dmDisplayOrientation == 1 )
    {
LABEL_12:
      dmPelsWidth = DevMode.dmPelsHeight;
      dmPelsHeight = DevMode.dmPelsWidth;
      goto LABEL_4;
    }
    if ( DevMode.dmDisplayOrientation != 2 )
    {
      if ( DevMode.dmDisplayOrientation == 3 )
        goto LABEL_12;
LABEL_25:
      *a1 = 0;
      a1[1] = 0;
      return a1;
    }
  }
  dmPelsWidth = DevMode.dmPelsWidth;
  dmPelsHeight = DevMode.dmPelsHeight;
LABEL_4:
  if ( dmPelsWidth < dmPelsHeight )
  {
    v6 = 2;
    v7 = 2;
    if ( !DevMode.dmDisplayOrientation )
      goto LABEL_6;
    if ( DevMode.dmDisplayOrientation != 1 )
    {
      if ( DevMode.dmDisplayOrientation != 2 )
      {
        if ( DevMode.dmDisplayOrientation == 3 )
          v6 = 1;
        goto LABEL_6;
      }
      goto LABEL_17;
    }
LABEL_24:
    v6 = 4;
    goto LABEL_6;
  }
  v6 = 1;
  v7 = 1;
  if ( DevMode.dmDisplayOrientation )
  {
    if ( DevMode.dmDisplayOrientation == 1 )
    {
      v6 = 2;
      goto LABEL_6;
    }
    if ( DevMode.dmDisplayOrientation != 2 )
    {
      if ( DevMode.dmDisplayOrientation != 3 )
        goto LABEL_6;
LABEL_17:
      v6 = 8;
      goto LABEL_6;
    }
    goto LABEL_24;
  }
LABEL_6:
  *a1 = v6;
  a1[1] = v7;
  return a1;
}
