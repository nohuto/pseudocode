/*
 * XREFs of sub_1C0026600 @ 0x1C0026600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C001A6A8 @ 0x1C001A6A8 (sub_1C001A6A8.c)
 */

__int64 __fastcall sub_1C0026600(__int64 a1, unsigned __int16 a2, char *a3, unsigned int a4, unsigned int a5)
{
  _WORD *v5; // r10
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  v5 = *(_WORD **)(a1 + 200);
  if ( !v5 || a2 >= v5[193] )
    return 0LL;
  sub_1C001A6A8(a1, v5[189] + a2 * v5[190], 0, a3, a4, a5, &v7);
  return v7;
}
