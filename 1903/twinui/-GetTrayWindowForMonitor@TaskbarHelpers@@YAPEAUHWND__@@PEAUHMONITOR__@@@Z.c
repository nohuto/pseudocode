/*
 * XREFs of ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x1801F92E0
 * Callers:
 *     ?NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AEAAX_N@Z @ 0x180221A88 (-NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AEAAX_N@Z.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18022361C (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

HWND__ *__fastcall TaskbarHelpers::GetTrayWindowForMonitor(HMONITOR__ *hmonTarget)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF
  HWND__ *hwndTray; // [rsp+40h] [rbp+8h] BYREF

  hwndTray = 0LL;
  v2[1] = hmonTarget;
  v2[0] = &hwndTray;
  EnumWindows(
    (WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_54c83054385b952be3ab173b3a76abf0_>,
    (LPARAM)v2);
  return hwndTray;
}
