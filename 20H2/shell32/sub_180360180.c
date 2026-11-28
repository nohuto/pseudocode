/*
 * XREFs of sub_180360180 @ 0x180360180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180360180(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  if ( a4 == a3 )
    return 0LL;
  else
    return a4 < a3 ? 0xFFFF : 1;
}
