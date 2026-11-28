/*
 * XREFs of ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z @ 0x180438D60
 * Callers:
 *     ?IsNCBEnabled@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAH@Z @ 0x1804338D0 (-IsNCBEnabled@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAH@Z.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180436158 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180438DC0 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 */

__int64 __fastcall IsNCBEnabledForApplication(const wchar_t *pszUserSid, const wchar_t *pszAppId, int *pfEnabled)
{
  *pfEnabled = 0;
  if ( IsNCBEnabledForType(pszUserSid, pszAppId, LSAC_BADGE, pfEnabled) < 0 || !*pfEnabled )
    IsNCBEnabledForType(pszUserSid, pszAppId, LSAC_TILE, pfEnabled);
  return 0LL;
}
