/*
 * XREFs of ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z @ 0x18043E070
 * Callers:
 *     ?IsNCBEnabled@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAH@Z @ 0x180438BE0 (-IsNCBEnabled@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAH@Z.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x18043B468 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x18043E0D0 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 */

__int64 __fastcall IsNCBEnabledForApplication(const unsigned __int16 *a1, const unsigned __int16 *a2, int *a3)
{
  *a3 = 0;
  if ( (int)IsNCBEnabledForType(a1, a2, 2LL, a3) < 0 || !*a3 )
    IsNCBEnabledForType(a1, a2, 1LL, a3);
  return 0LL;
}
