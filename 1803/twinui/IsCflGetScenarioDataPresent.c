/*
 * XREFs of IsCflGetScenarioDataPresent @ 0x18005D808
 * Callers:
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x1803E3FE0 (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 *     ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z @ 0x1803E4458 (-GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18005ED60 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCflGetScenarioDataPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180555650 == 1 )
    return 1;
  if ( dword_180555650 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"<>", &v1) < 0 )
    return 0;
  result = v1;
  dword_180555650 = 2 - (v1 != 0);
  return result;
}
