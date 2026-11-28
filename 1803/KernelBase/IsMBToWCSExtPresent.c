/*
 * XREFs of IsMBToWCSExtPresent @ 0x18007B650
 * Callers:
 *     CharLowerA @ 0x1800115E0 (CharLowerA.c)
 *     CharNextA @ 0x18001C9C0 (CharNextA.c)
 *     CharUpperBuffA @ 0x18005FDB0 (CharUpperBuffA.c)
 *     IS_DBCS_ENABLED @ 0x18006FBBC (IS_DBCS_ENABLED.c)
 *     CharLowerBuffA @ 0x1800714F0 (CharLowerBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007CB00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023DC90 == 1 )
    return 1;
  if ( dword_18023DC90 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_18023DC90 = 2 - (v1 != 0);
  return result;
}
