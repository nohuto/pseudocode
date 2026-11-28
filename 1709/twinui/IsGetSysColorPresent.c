/*
 * XREFs of IsGetSysColorPresent @ 0x1800F5F80
 * Callers:
 *     ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ @ 0x18049C040 (-_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800F59A0 (ApiSetQueryApiSetPresence_0.c)
 */

unsigned __int8 __fastcall IsGetSysColorPresent()
{
  unsigned __int8 result; // al
  unsigned __int8 Present; // [rsp+30h] [rbp+8h] BYREF

  if ( ApiSetExists_ext_ms_win_rtcore_ntuser_syscolors_l1_1_0 == 1 )
    return 1;
  if ( ApiSetExists_ext_ms_win_rtcore_ntuser_syscolors_l1_1_0 == 2 )
    return 0;
  Present = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(
              (__int64)&ApiSetName_ext_ms_win_rtcore_ntuser_syscolors_l1_1_0,
              (__int64)&Present) < 0 )
    return 0;
  result = Present;
  ApiSetExists_ext_ms_win_rtcore_ntuser_syscolors_l1_1_0 = 2 - (Present != 0);
  return result;
}
