/*
 * XREFs of IsMBToWCSExtPresent @ 0x18008B0D4
 * Callers:
 *     CharLowerA @ 0x18003BC90 (CharLowerA.c)
 *     CharNextA @ 0x1800503F0 (CharNextA.c)
 *     CharLowerBuffA @ 0x1800692F0 (CharLowerBuffA.c)
 *     CharUpperBuffA @ 0x18006EA30 (CharUpperBuffA.c)
 *     IS_DBCS_ENABLED @ 0x18007C290 (IS_DBCS_ENABLED.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C960 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BA30 == 1 )
    return 1;
  if ( dword_18026BA30 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_18026BA30 = 2 - (v1 != 0);
  return result;
}
