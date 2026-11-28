/*
 * XREFs of sub_1C0026590 @ 0x1C0026590
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C001A58C @ 0x1C001A58C (sub_1C001A58C.c)
 */

__int64 __fastcall sub_1C0026590(__int64 a1, unsigned __int16 a2, __m128 *a3, unsigned int a4, unsigned int a5)
{
  _WORD *v5; // r10
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  v5 = *(_WORD **)(a1 + 200);
  if ( !v5 || a2 >= v5[193] )
    return 0LL;
  sub_1C001A58C(a1, v5[189] + a2 * v5[190], 0, a3, a4, a5, &v7);
  return v7;
}
