/*
 * XREFs of sub_180361260 @ 0x180361260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803654D0 @ 0x1803654D0 (sub_1803654D0.c)
 */

__int64 __fastcall sub_180361260(int a1, __int64 a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  result = 2147942487LL;
  if ( a2 )
  {
    result = sub_1803654D0(a1 - 16, a2, 0, 0, 0LL, 0LL, (__int64)&v5);
    if ( (int)result >= 0 )
      *a3 = *(_OWORD *)(v5 + 8);
  }
  return result;
}
