/*
 * XREFs of GetSolarDateOfCalendar @ 0x18008A330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSolarDateOfCalendar(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a2 = 0;
  *(_WORD *)(a2 + 4) = 0;
  return result;
}
