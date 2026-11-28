/*
 * XREFs of ?GetOrientationPreferences@@YA?AUORIENTATION_PREFERENCES@@PEBG@Z @ 0x180040AD0
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18008839C (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

ORIENTATION_PREFERENCES *__fastcall GetOrientationPreferences(
        ORIENTATION_PREFERENCES *result,
        const wchar_t *pszDeviceName)
{
  unsigned int dmPelsHeight; // edx
  unsigned int dmPelsWidth; // eax
  ORIENTATION_PREFERENCE v6; // eax
  ORIENTATION_PREFERENCE v7; // edx
  _devicemodeW CurrentMode; // [rsp+20h] [rbp-E0h] BYREF
  _devicemodeW NativeMode; // [rsp+100h] [rbp+0h] BYREF

  memset_0(&CurrentMode, 0, sizeof(CurrentMode));
  CurrentMode.dmSize = 220;
  if ( !EnumDisplaySettingsW(pszDeviceName, 0xFFFFFFFF, &CurrentMode) )
    goto LABEL_25;
  memset_0(&NativeMode, 0, sizeof(NativeMode));
  NativeMode.dmSize = 220;
  if ( EnumDisplaySettingsW(pszDeviceName, 0xFFFFFFFD, &NativeMode) )
  {
    dmPelsHeight = NativeMode.dmPelsHeight;
    dmPelsWidth = NativeMode.dmPelsWidth;
    goto LABEL_4;
  }
  if ( CurrentMode.dmDisplayOrientation )
  {
    if ( CurrentMode.dmDisplayOrientation == 1 )
    {
LABEL_12:
      dmPelsWidth = CurrentMode.dmPelsHeight;
      dmPelsHeight = CurrentMode.dmPelsWidth;
      goto LABEL_4;
    }
    if ( CurrentMode.dmDisplayOrientation != 2 )
    {
      if ( CurrentMode.dmDisplayOrientation == 3 )
        goto LABEL_12;
LABEL_25:
      result->Current = ORIENTATION_PREFERENCE_NONE;
      result->Native = ORIENTATION_PREFERENCE_NONE;
      return result;
    }
  }
  dmPelsWidth = CurrentMode.dmPelsWidth;
  dmPelsHeight = CurrentMode.dmPelsHeight;
LABEL_4:
  if ( dmPelsWidth < dmPelsHeight )
  {
    v6 = ORIENTATION_PREFERENCE_PORTRAIT;
    v7 = ORIENTATION_PREFERENCE_PORTRAIT;
    if ( !CurrentMode.dmDisplayOrientation )
      goto LABEL_6;
    if ( CurrentMode.dmDisplayOrientation != 1 )
    {
      if ( CurrentMode.dmDisplayOrientation != 2 )
      {
        if ( CurrentMode.dmDisplayOrientation == 3 )
          v6 = ORIENTATION_PREFERENCE_LANDSCAPE;
        goto LABEL_6;
      }
      goto LABEL_17;
    }
LABEL_24:
    v6 = ORIENTATION_PREFERENCE_LANDSCAPE_FLIPPED;
    goto LABEL_6;
  }
  v6 = ORIENTATION_PREFERENCE_LANDSCAPE;
  v7 = ORIENTATION_PREFERENCE_LANDSCAPE;
  if ( CurrentMode.dmDisplayOrientation )
  {
    if ( CurrentMode.dmDisplayOrientation == 1 )
    {
      v6 = ORIENTATION_PREFERENCE_PORTRAIT;
      goto LABEL_6;
    }
    if ( CurrentMode.dmDisplayOrientation != 2 )
    {
      if ( CurrentMode.dmDisplayOrientation != 3 )
        goto LABEL_6;
LABEL_17:
      v6 = ORIENTATION_PREFERENCE_PORTRAIT_FLIPPED;
      goto LABEL_6;
    }
    goto LABEL_24;
  }
LABEL_6:
  result->Current = v6;
  result->Native = v7;
  return result;
}
