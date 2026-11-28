/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x18008A974
 * Callers:
 *     GetDateFormatInternal @ 0x18006DED4 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x180077FFC (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x180084680 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800CC9C0 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C080 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BA44 == 1 )
    return 1;
  if ( dword_18026BA44 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_18026BA44 = 2 - (v1 != 0);
  return result;
}
