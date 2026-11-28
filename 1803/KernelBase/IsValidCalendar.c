/*
 * XREFs of IsValidCalendar @ 0x180007464
 * Callers:
 *     EnumDateTime @ 0x18000705C (EnumDateTime.c)
 *     GetDateFormatEx @ 0x180060E40 (GetDateFormatEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidCalendar(int a1)
{
  unsigned int v1; // edx

  v1 = 1;
  if ( (unsigned int)(a1 - 1) > 0xB )
    return (unsigned int)(a1 - 22) <= 1;
  return v1;
}
