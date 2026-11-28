/*
 * XREFs of sub_180122D8C @ 0x180122D8C
 * Callers:
 *     sub_180120EDC @ 0x180120EDC (sub_180120EDC.c)
 *     sub_18012125C @ 0x18012125C (sub_18012125C.c)
 * Callees:
 *     sub_180122F1C @ 0x180122F1C (sub_180122F1C.c)
 *     sub_18012302C @ 0x18012302C (sub_18012302C.c)
 */

void __fastcall sub_180122D8C(__int64 a1)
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
    sub_18012302C(a1, v7);
  }
}
