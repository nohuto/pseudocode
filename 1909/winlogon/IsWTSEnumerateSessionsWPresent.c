/*
 * XREFs of IsWTSEnumerateSessionsWPresent @ 0x14004C7AC
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x140082ED4 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x140084A78 (-IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14004CD10 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWTSEnumerateSessionsWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400C11A8 == 1 )
    return 1;
  if ( dword_1400C11A8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400C11A8 = 2 - (v1 != 0);
  return result;
}
