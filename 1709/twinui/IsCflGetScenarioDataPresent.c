/*
 * XREFs of IsCflGetScenarioDataPresent @ 0x1800F4544
 * Callers:
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x1800FC704 (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 *     ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z @ 0x18049FAD8 (-GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800F59A0 (ApiSetQueryApiSetPresence_0.c)
 */

unsigned __int8 __fastcall IsCflGetScenarioDataPresent()
{
  unsigned __int8 result; // al
  unsigned __int8 Present; // [rsp+30h] [rbp+8h] BYREF

  if ( ApiSetExists_ext_ms_win_security_cfl_l1_1_0 == 1 )
    return 1;
  if ( ApiSetExists_ext_ms_win_security_cfl_l1_1_0 == 2 )
    return 0;
  Present = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(&ApiSetName_ext_ms_win_security_cfl_l1_1_0, &Present) < 0 )
    return 0;
  result = Present;
  ApiSetExists_ext_ms_win_security_cfl_l1_1_0 = 2 - (Present != 0);
  return result;
}
