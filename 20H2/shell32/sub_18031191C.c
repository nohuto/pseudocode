/*
 * XREFs of sub_18031191C @ 0x18031191C
 * Callers:
 *     sub_180318008 @ 0x180318008 (sub_180318008.c)
 * Callees:
 *     sub_180317F6C @ 0x180317F6C (sub_180317F6C.c)
 */

__int64 __fastcall sub_18031191C(int a1, int a2, int a3, int a4)
{
  int v5; // ebx
  __int64 result; // rax

  v5 = a3;
  for ( result = 0LL; v5 <= a4; ++v5 )
  {
    if ( (int)result < 0 )
      break;
    result = sub_180317F6C(a1, a2, a3, v5, v5);
  }
  return result;
}
