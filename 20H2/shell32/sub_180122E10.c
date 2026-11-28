/*
 * XREFs of sub_180122E10 @ 0x180122E10
 * Callers:
 *     sub_18012109C @ 0x18012109C (sub_18012109C.c)
 *     sub_180121438 @ 0x180121438 (sub_180121438.c)
 * Callees:
 *     sub_180122F1C @ 0x180122F1C (sub_180122F1C.c)
 *     sub_18012311C @ 0x18012311C (sub_18012311C.c)
 */

void __fastcall sub_180122E10(__int64 a1)
{
  __int64 v1; // rdx
  float v3; // xmm0_4
  __int64 v4; // rax
  __int64 v5; // rcx
  float v6; // xmm1_4
  __int64 v7; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 < 0 )
  {
    v4 = *(_QWORD *)(a1 + 16) & 1LL | (*(_QWORD *)(a1 + 16) >> 1);
    v3 = (float)(int)v4 + (float)(int)v4;
  }
  else
  {
    v3 = (float)(int)v1;
  }
  v5 = *(_QWORD *)(a1 + 56);
  if ( v5 < 0 )
    v6 = (float)(v5 & 1 | (unsigned int)((unsigned __int64)v5 >> 1))
       + (float)(v5 & 1 | (unsigned int)((unsigned __int64)v5 >> 1));
  else
    v6 = (float)(int)v5;
  if ( (float)(v3 / v6) > *(float *)a1 )
  {
    v7 = sub_180122F1C(a1);
    sub_18012311C(a1, v7);
  }
}
