/*
 * XREFs of sub_180328BA4 @ 0x180328BA4
 * Callers:
 *     sub_180328CD0 @ 0x180328CD0 (sub_180328CD0.c)
 * Callees:
 *     sub_180329890 @ 0x180329890 (sub_180329890.c)
 */

__int64 __fastcall sub_180328BA4(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_180329890(result);
  return result;
}
