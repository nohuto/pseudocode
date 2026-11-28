/*
 * XREFs of sub_180021A40 @ 0x180021A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180021A40(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int64 result; // rax

  if ( a7 )
  {
    *(_OWORD *)a7 = 0LL;
    *(_QWORD *)(a7 + 16) = 0LL;
  }
  result = 2147942487LL;
  if ( a2 == 222 )
    return sub_1800281D8(a1 - 224, 1LL);
  return result;
}
