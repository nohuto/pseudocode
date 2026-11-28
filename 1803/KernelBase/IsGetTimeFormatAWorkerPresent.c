/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x18007B7A4
 * Callers:
 *     GetDateFormatInternal @ 0x180060F30 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18006B480 (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x180075130 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800B6A50 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007CB00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023DCA4 == 1 )
    return 1;
  if ( dword_18023DCA4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_18023DCA4 = 2 - (v1 != 0);
  return result;
}
