/*
 * XREFs of sub_180261870 @ 0x180261870
 * Callers:
 *     sub_180024A10 @ 0x180024A10 (sub_180024A10.c)
 * Callees:
 *     sub_18026218C @ 0x18026218C (sub_18026218C.c)
 */

__int64 __fastcall sub_180261870(int a1, int a2, int a3, int a4)
{
  __int64 result; // rax

  result = sub_18026218C(0, a2, a3, a4);
  if ( (int)result >= 0 && a1 == 1 )
    return 1LL;
  return result;
}
