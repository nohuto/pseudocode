/*
 * XREFs of IsMBToWCSExtPresent @ 0x18008A7F4
 * Callers:
 *     CharLowerA @ 0x18003B820 (CharLowerA.c)
 *     CharNextA @ 0x1800503B0 (CharNextA.c)
 *     CharLowerBuffA @ 0x180068B30 (CharLowerBuffA.c)
 *     CharUpperBuffA @ 0x18006E0A0 (CharUpperBuffA.c)
 *     IS_DBCS_ENABLED @ 0x18007B930 (IS_DBCS_ENABLED.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C080 (ApiSetQueryApiSetPresence_0.c)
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
