/*
 * XREFs of sub_1803FC610 @ 0x1803FC610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803FDC8C @ 0x1803FDC8C (sub_1803FDC8C.c)
 */

__int64 __fastcall sub_1803FC610(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  char v6; // [rsp+28h] [rbp-20h]

  result = 0LL;
  if ( a2 != 2 )
  {
    v6 = 0;
    v5 = 6LL;
    if ( a2 != 1 )
      v5 = 3LL;
    return sub_1803FDC8C(3LL, a3, v5, 0LL, 0, v6, 0);
  }
  return result;
}
