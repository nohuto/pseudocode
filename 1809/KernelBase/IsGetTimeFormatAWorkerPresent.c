/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x180089BB4
 * Callers:
 *     GetDateFormatInternal @ 0x18006DFF4 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18007A4AC (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x180084950 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800CDCC0 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266CC4 == 1 )
    return 1;
  if ( dword_180266CC4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180266CC4 = 2 - (v1 != 0);
  return result;
}
