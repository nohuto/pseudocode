/*
 * XREFs of IsMBToWCSExtPresent @ 0x180089A34
 * Callers:
 *     CharNextA @ 0x1800151D0 (CharNextA.c)
 *     CharLowerA @ 0x180036BC0 (CharLowerA.c)
 *     CharUpperBuffA @ 0x18006D760 (CharUpperBuffA.c)
 *     IS_DBCS_ENABLED @ 0x18007CA50 (IS_DBCS_ENABLED.c)
 *     CharLowerBuffA @ 0x180081B60 (CharLowerBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266CB0 == 1 )
    return 1;
  if ( dword_180266CB0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_180266CB0 = 2 - (v1 != 0);
  return result;
}
