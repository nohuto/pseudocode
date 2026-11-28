/*
 * XREFs of IsActivateHostPresent @ 0x1800B7930
 * Callers:
 *     ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z @ 0x1803325E0 (-InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B7120 (ApiSetQueryApiSetPresence_0.c)
 */

unsigned __int8 __fastcall IsActivateHostPresent()
{
  unsigned __int8 result; // al
  unsigned __int8 Present; // [rsp+30h] [rbp+8h] BYREF

  if ( ApiSetExists_ext_ms_win_rtcore_minuser_private_ext_l1_1_0 == 1 )
    return 1;
  if ( ApiSetExists_ext_ms_win_rtcore_minuser_private_ext_l1_1_0 == 2 )
    return 0;
  Present = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(
              (__int64)&ApiSetName_ext_ms_win_rtcore_minuser_private_ext_l1_1_0,
              (__int64)&Present) < 0 )
    return 0;
  result = Present;
  ApiSetExists_ext_ms_win_rtcore_minuser_private_ext_l1_1_0 = 2 - (Present != 0);
  return result;
}
