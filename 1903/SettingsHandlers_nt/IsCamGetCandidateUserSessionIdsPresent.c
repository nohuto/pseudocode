/*
 * XREFs of IsCamGetCandidateUserSessionIdsPresent @ 0x18001B030
 * Callers:
 *     ?GetOtherUsersCount@@YAIPEA_N00@Z @ 0x18006D8BC (-GetOtherUsersCount@@YAIPEA_N00@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18001DD00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCamGetCandidateUserSessionIdsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180364C20 == 1 )
    return 1;
  if ( dword_180364C20 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"Z\\", &v1) < 0 )
    return 0;
  result = v1;
  dword_180364C20 = 2 - (v1 != 0);
  return result;
}
