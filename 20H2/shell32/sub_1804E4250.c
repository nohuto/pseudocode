/*
 * XREFs of sub_1804E4250 @ 0x1804E4250
 * Callers:
 *     sub_180138F20 @ 0x180138F20 (sub_180138F20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E4250(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v3; // rcx

  v3 = a1 - 16;
  if ( a2 )
    return sub_1804E4838(v3);
  else
    return sub_1804E4734(v3, a3);
}
