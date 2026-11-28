/*
 * XREFs of ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x180437538
 * Callers:
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x1802A7D80 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APP.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802A7F70 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180436158 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     SHRegSubKeyExistsW @ 0x180423E38 (SHRegSubKeyExistsW.c)
 */

__int64 __fastcall GetRegisteredTypesForApp(const wchar_t *pszAppId)
{
  unsigned int v2; // ebx
  wchar_t szKeyPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( (int)StringCchPrintfW(
              szKeyPath,
              0x104uLL,
              (wchar_t *)L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile",
              pszAppId) >= 0 )
    v2 = SHRegSubKeyExistsW(HKEY_CURRENT_USER, szKeyPath) != 0;
  if ( (int)StringCchPrintfW(
              szKeyPath,
              0x104uLL,
              (wchar_t *)L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge",
              pszAppId) >= 0
    && (unsigned int)SHRegSubKeyExistsW(HKEY_CURRENT_USER, szKeyPath) )
  {
    v2 |= 2u;
  }
  return v2;
}
