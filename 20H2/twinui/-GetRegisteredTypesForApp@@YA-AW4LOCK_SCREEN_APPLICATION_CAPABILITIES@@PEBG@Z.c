/*
 * XREFs of ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x180402CBC
 * Callers:
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x1802790E0 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APP.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802792D0 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x1804018D4 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180055078 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     SHRegSubKeyExistsW @ 0x1803EF8DC (SHRegSubKeyExistsW.c)
 */

__int64 __fastcall GetRegisteredTypesForApp(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned __int16 v4[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( (int)StringCchPrintfW(
              v4,
              0x104uLL,
              (size_t *)L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile",
              a1) >= 0 )
    v2 = SHRegSubKeyExistsW(HKEY_CURRENT_USER, (const WCHAR *)v4) != 0;
  if ( (int)StringCchPrintfW(
              v4,
              0x104uLL,
              (size_t *)L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge",
              a1) >= 0
    && (unsigned int)SHRegSubKeyExistsW(HKEY_CURRENT_USER, (const WCHAR *)v4) )
  {
    v2 |= 2u;
  }
  return v2;
}
