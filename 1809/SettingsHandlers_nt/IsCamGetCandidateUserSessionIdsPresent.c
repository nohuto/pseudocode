/*
 * XREFs of IsCamGetCandidateUserSessionIdsPresent @ 0x18001AB50
 * Callers:
 *     ?GetOtherUsersCount@@YAIPEA_N00@Z @ 0x18005927C (-GetOtherUsersCount@@YAIPEA_N00@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18001D760 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCamGetCandidateUserSessionIdsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803DFDD8 == 1 )
    return 1;
  if ( dword_1803DFDD8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"Z\\", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803DFDD8 = 2 - (v1 != 0);
  return result;
}
