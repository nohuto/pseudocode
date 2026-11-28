/*
 * XREFs of sub_180007538 @ 0x180007538
 * Callers:
 *     sub_18001327C @ 0x18001327C (sub_18001327C.c)
 * Callees:
 *     sub_1800075C8 @ 0x1800075C8 (sub_1800075C8.c)
 */

char __fastcall sub_180007538(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r10
  __int64 v7; // rdx
  unsigned __int64 v8; // r11
  float v10[6]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  *(_OWORD *)v10 = 0LL;
  LOBYTE(v4) = 1;
  if ( a3 )
  {
    v5 = a2 + 16;
    do
    {
      LOBYTE(a3) = v3 == 0;
      v4 = sub_1800075C8(a1, v5, a3, v10);
      v3 = v4 + v6;
      v5 = v7 + 56;
    }
    while ( v3 < v8 );
  }
  if ( (float)((float)*(int *)(a1 + 40) + *(float *)(a1 + 48)) <= (float)(v10[2] - v10[0])
    || (float)((float)*(int *)(a1 + 44) + *(float *)(a1 + 52)) <= (float)(v10[3] - v10[1]) )
  {
    LOBYTE(v4) = 0;
  }
  return v4;
}
