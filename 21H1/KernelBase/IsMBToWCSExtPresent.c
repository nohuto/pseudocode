/*
 * XREFs of IsMBToWCSExtPresent @ 0x18008EEEC
 * Callers:
 *     IS_DBCS_ENABLED @ 0x18001B0E8 (IS_DBCS_ENABLED.c)
 *     CharLowerA @ 0x18001B8E0 (CharLowerA.c)
 *     CharNextA @ 0x180043B40 (CharNextA.c)
 *     CharUpperBuffA @ 0x18006EDF0 (CharUpperBuffA.c)
 *     CharLowerBuffA @ 0x18007F9A0 (CharLowerBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090820 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BA70 == 1 )
    return 1;
  if ( dword_18028BA70 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BA70 = 2 - (v1 != 0);
  return result;
}
