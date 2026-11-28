/*
 * XREFs of IsMBToWCSExtPresent @ 0x18009634C
 * Callers:
 *     IS_DBCS_ENABLED @ 0x18001C848 (IS_DBCS_ENABLED.c)
 *     CharLowerA @ 0x18001D060 (CharLowerA.c)
 *     CharNextA @ 0x180050820 (CharNextA.c)
 *     CharUpperBuffA @ 0x1800757F0 (CharUpperBuffA.c)
 *     CharLowerBuffA @ 0x1800874C0 (CharLowerBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180097D80 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7AB0 == 1 )
    return 1;
  if ( dword_1802B7AB0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7AB0 = 2 - (v1 != 0);
  return result;
}
