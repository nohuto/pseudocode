/*
 * XREFs of IsCflGetScenarioDataPresent @ 0x1800BDBF8
 * Callers:
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x180413D1C (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 *     ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z @ 0x180414298 (-GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800BF0E0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCflGetScenarioDataPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180598DB8 == 1 )
    return 1;
  if ( dword_180598DB8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"<>", &v1) < 0 )
    return 0;
  result = v1;
  dword_180598DB8 = 2 - (v1 != 0);
  return result;
}
