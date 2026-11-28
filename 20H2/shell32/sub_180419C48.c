/*
 * XREFs of sub_180419C48 @ 0x180419C48
 * Callers:
 *     sub_18013DFA6 @ 0x18013DFA6 (sub_18013DFA6.c)
 * Callees:
 *     sub_1800C3D20 @ 0x1800C3D20 (sub_1800C3D20.c)
 */

__int64 __fastcall sub_180419C48(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800C3D20(result);
  }
  return result;
}
