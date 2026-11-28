/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x18008F06C
 * Callers:
 *     GetDateFormatInternal @ 0x18006EC94 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x180075E4C (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x180088F40 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x18008B0E0 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090820 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BA84 == 1 )
    return 1;
  if ( dword_18028BA84 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BA84 = 2 - (v1 != 0);
  return result;
}
