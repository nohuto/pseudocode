/*
 * XREFs of sub_180445DC8 @ 0x180445DC8
 * Callers:
 *     sub_180446B14 @ 0x180446B14 (sub_180446B14.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180445DC8(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 == 2555919 && *(_QWORD *)(a1 + 80) )
    return 4LL;
  if ( a2 < 0 )
    return 1LL;
  return result;
}
