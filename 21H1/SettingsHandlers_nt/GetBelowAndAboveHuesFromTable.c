/*
 * XREFs of GetBelowAndAboveHuesFromTable @ 0x18021E95C
 * Callers:
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x18021EB08 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 * Callees:
 *     <none>
 */

float *__fastcall GetBelowAndAboveHuesFromTable(float a1, __int64 a2, __int64 a3)
{
  float *v3; // rcx
  int v4; // r9d
  __int64 i; // r11
  float v7; // xmm2_4
  int v8; // ebx
  __int64 v9; // r10
  bool v10; // cc
  __int64 v11; // rax
  float v12; // xmm0_4
  int v13; // edi
  float *result; // rax
  __int64 v15; // rcx
  __int64 v16; // xmm0_8

  v3 = (float *)&xmmword_1802FCD70 + 2;
  v4 = 0;
  for ( i = 1LL; ; ++i )
  {
    if ( *v3 < 0.15000001 )
      goto LABEL_18;
    v7 = *(v3 - 1);
    if ( a1 == v7 )
    {
      result = (float *)v4;
      v15 = 5LL * v4;
      *(_OWORD *)a2 = *(__int128 *)((char *)&xmmword_1802FCD70 + 40 * v4);
      *(_OWORD *)(a2 + 16) = *(__int128 *)((char *)&xmmword_1802FCD70 + 40 * v4 + 16);
      v16 = *((_QWORD *)&xmmword_1802FCD70 + 5 * v4 + 4);
LABEL_22:
      *(_QWORD *)(a2 + 32) = v16;
      *(_OWORD *)a3 = *(__int128 *)((char *)&xmmword_1802FCD70 + 8 * v15);
      *(_OWORD *)(a3 + 16) = *(__int128 *)((char *)&xmmword_1802FCD70 + 8 * v15 + 16);
      *(_QWORD *)(a3 + 32) = *((_QWORD *)&xmmword_1802FCD70 + v15 + 4);
      return result;
    }
    v8 = v4 + 1;
    v9 = i;
    if ( i >= 48 )
      break;
    if ( v3[9] > a1 )
    {
      v10 = a1 <= v7;
LABEL_7:
      if ( v10 )
        goto LABEL_8;
      result = (float *)v8;
      *(_OWORD *)a2 = *(__int128 *)((char *)&xmmword_1802FCD70 + 40 * v4);
      *(_OWORD *)(a2 + 16) = *(__int128 *)((char *)&xmmword_1802FCD70 + 40 * v4 + 16);
      v16 = *((_QWORD *)&xmmword_1802FCD70 + 5 * v4 + 4);
      v15 = 5LL * v8;
      goto LABEL_22;
    }
LABEL_8:
    while ( *((float *)&xmmword_1802FCD70 + 10 * v9 + 2) < 0.15000001
         || *((float *)&xmmword_1802FCD70 + 10 * v9 + 1) == v7 )
    {
      v11 = v9 + 1;
      v12 = 0.0;
      v13 = v8 + 1;
      if ( v9 + 1 >= 48 )
        v12 = FLOAT_1_0;
      v9 = 0LL;
      if ( v11 < 48 )
        v9 = v11;
      v8 = 0;
      if ( v11 < 48 )
        v8 = v13;
      if ( a1 > v7 )
      {
        v10 = (float)(v12 + *((float *)&xmmword_1802FCD70 + 10 * v9 + 1)) <= a1;
        goto LABEL_7;
      }
    }
LABEL_18:
    ++v4;
    result = flt_1802FD4F8;
    v3 += 10;
    if ( (__int64)v3 >= (__int64)flt_1802FD4F8 )
      return result;
  }
  result = (float *)v4;
  *(_OWORD *)a2 = *(__int128 *)((char *)&xmmword_1802FCD70 + 40 * v4);
  *(_OWORD *)(a2 + 16) = *(__int128 *)((char *)&xmmword_1802FCD70 + 40 * v4 + 16);
  *(_QWORD *)(a2 + 32) = *((_QWORD *)&xmmword_1802FCD70 + 5 * v4 + 4);
  *(_OWORD *)a3 = xmmword_1802FCD70;
  *(_OWORD *)(a3 + 16) = xmmword_1802FCD80;
  *(_QWORD *)(a3 + 32) = 0x3E7C7E283EBE4CF9LL;
  return result;
}
