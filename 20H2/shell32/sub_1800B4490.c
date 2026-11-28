/*
 * XREFs of sub_1800B4490 @ 0x1800B4490
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B44C0 @ 0x1800B44C0 (sub_1800B44C0.c)
 *     sub_1800B453C @ 0x1800B453C (sub_1800B453C.c)
 */

__int64 __fastcall sub_1800B4490(__int64 a1, int a2)
{
  __int64 v2; // rcx

  v2 = a1 - 328;
  if ( a2 )
    sub_1800B44C0(v2);
  else
    sub_1800B453C(v2, 1LL);
  return 0LL;
}
