/*
 * XREFs of sub_18038CA80 @ 0x18038CA80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18038CF58 @ 0x18038CF58 (sub_18038CF58.c)
 *     sub_18038D654 @ 0x18038D654 (sub_18038D654.c)
 */

__int64 __fastcall sub_18038CA80(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v3 = a1 - 8;
  v5 = -2147467259;
  sub_18038CF58(a1 - 8, a2, a3, &v7);
  if ( v7 )
    return (unsigned int)sub_18038D654(v3, a2, v7);
  return v5;
}
