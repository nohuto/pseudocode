/*
 * XREFs of IsGetThreadDesktopPresent @ 0x1800B5684
 * Callers:
 *     ?GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YA?AW4LaunchRequirement@12@W4ZBID@@@Z @ 0x1804319E8 (-GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YA-AW4LaunchRequirement@12@W.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B7120 (ApiSetQueryApiSetPresence_0.c)
 */

unsigned __int8 __fastcall IsGetThreadDesktopPresent()
{
  unsigned __int8 result; // al
  unsigned __int8 Present; // [rsp+30h] [rbp+8h] BYREF

  if ( ApiSetExists_ext_ms_win_ntuser_windowstation_l1_1_0 == 1 )
    return 1;
  if ( ApiSetExists_ext_ms_win_ntuser_windowstation_l1_1_0 == 2 )
    return 0;
  Present = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(&ApiSetName_ext_ms_win_ntuser_windowstation_l1_1_0, &Present) < 0 )
    return 0;
  result = Present;
  ApiSetExists_ext_ms_win_ntuser_windowstation_l1_1_0 = 2 - (Present != 0);
  return result;
}
