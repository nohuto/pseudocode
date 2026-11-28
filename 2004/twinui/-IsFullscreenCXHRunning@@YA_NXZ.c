/*
 * XREFs of ?IsFullscreenCXHRunning@@YA_NXZ @ 0x18020BA38
 * Callers:
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18020D6E8 (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180085A3C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char IsFullscreenCXHRunning(void)
{
  char v0; // bl
  LSTATUS v1; // eax
  bool v2; // sf
  int v4; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  v4 = 0;
  v1 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         0,
         0x20019u,
         &hKey);
  v2 = v1 < 0;
  if ( v1 > 0 )
    v2 = 1;
  if ( !v2 )
  {
    SHRegGetBOOLWithREGSAM(hKey, L"Fullscreen", (const WCHAR *)L"FullscreenCXHRunning", 0, &v4);
    RegCloseKey(hKey);
    if ( v4 )
      return 1;
  }
  return v0;
}
