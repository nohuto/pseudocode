/*
 * XREFs of IsGetSysColorPresent @ 0x18005F328
 * Callers:
 *     ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ @ 0x1803D7140 (-_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18005ED60 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetSysColorPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180555790 == 1 )
    return 1;
  if ( dword_180555790 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"RT", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180555790 = 2 - (v1 != 0);
  return result;
}
