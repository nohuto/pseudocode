/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x1800964CC
 * Callers:
 *     GetDateFormatInternal @ 0x1800751D4 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18007CE4C (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x180090520 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800926F0 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180097D80 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7AC4 == 1 )
    return 1;
  if ( dword_1802B7AC4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7AC4 = 2 - (v1 != 0);
  return result;
}
