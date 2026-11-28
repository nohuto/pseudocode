/*
 * XREFs of sub_18030B9AC @ 0x18030B9AC
 * Callers:
 *     sub_18030B72C @ 0x18030B72C (sub_18030B72C.c)
 * Callees:
 *     sub_180319EB4 @ 0x180319EB4 (sub_180319EB4.c)
 *     sub_18031A158 @ 0x18031A158 (sub_18031A158.c)
 */

__m128 __fastcall sub_18030B9AC(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        double *a9)
{
  __int64 v9; // rdx
  double v12; // xmm3_8
  double v13; // xmm3_8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r11
  double v17; // xmm0_8
  unsigned __int64 v18; // rax
  __int64 v19; // r8
  double v20; // xmm1_8
  unsigned __int64 v21; // rax
  double v22; // xmm1_8
  __int64 v23; // rcx
  double v24; // xmm2_8
  unsigned __int64 v25; // rax
  double v26; // xmm2_8
  bool v27; // al
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // ecx
  int v31; // edx
  signed int v32; // ecx
  bool v33; // zf
  __int128 v34; // xmm4
  double v35; // xmm0_8
  __int128 v36; // xmm2
  double v38; // [rsp+28h] [rbp-10h]

  v9 = a2 - *(_QWORD *)(a1 + 32);
  if ( v9 < 0 )
    v12 = (double)(int)(v9 & 1 | ((unsigned __int64)v9 >> 1)) + (double)(int)(v9 & 1 | ((unsigned __int64)v9 >> 1));
  else
    v12 = (double)(int)v9;
  v13 = v12 * 0.001;
  v17 = sub_180319EB4(*(_DWORD *)(a1 + 40), a3, *(_QWORD *)(a1 + 8), a5, *(_QWORD *)(a1 + 16));
  v18 = 0LL;
  if ( v17 >= 9.223372036854776e18 )
  {
    v17 = v17 - 9.223372036854776e18;
    if ( v17 < 9.223372036854776e18 )
      v18 = 0x8000000000000000uLL;
  }
  v19 = v18 + (unsigned int)(int)v17;
  if ( v19 < 0 )
    v20 = (double)(int)(v15 & v19 | ((unsigned __int64)v19 >> 1))
        + (double)(int)(v15 & v19 | ((unsigned __int64)v19 >> 1));
  else
    v20 = (double)(int)v19;
  v21 = a7 - *(_QWORD *)(a1 + 24);
  v22 = v20 / v13;
  v23 = v21 & -(__int64)(*(_QWORD *)(a1 + 24) < a7);
  if ( v23 < 0 )
  {
    v25 = v15 & v23 | ((v21 & -(__int64)(*(_QWORD *)(a1 + 24) < a7)) >> 1);
    v24 = (double)(int)v25 + (double)(int)v25;
  }
  else
  {
    v24 = (double)(int)v23;
  }
  v26 = v24 / v13;
  if ( *(_DWORD *)(a1 + 40) == 2 )
  {
    v27 = v16 == a4;
  }
  else
  {
    if ( (v16 == a4 || v14 == a6) && a7 <= a8 )
      goto LABEL_20;
    v27 = 0;
  }
  if ( v27 )
LABEL_20:
    v22 = *(double *)(a1 + 48);
  v28 = *(unsigned int *)(a1 + 664);
  *(double *)(a1 + 352) = v22 - *(double *)(a1 + 8 * v28 + 56) + *(double *)(a1 + 352);
  *(double *)(a1 + 8 * v28 + 56) = v22;
  v29 = *(unsigned int *)(a1 + 664);
  *(double *)(a1 + 656) = v26 - *(double *)(a1 + 8 * v29 + 360) + *(double *)(a1 + 656);
  *(double *)(a1 + 8 * v29 + 360) = v26;
  v30 = v15 + *(_DWORD *)(a1 + 664);
  v31 = (3134165325u * (unsigned __int64)v30) >> 32;
  v32 = v30 % 0x25;
  v33 = *(_BYTE *)(a1 + 668) == 0;
  *(_DWORD *)(a1 + 664) = v32;
  if ( v33 && v32 )
    LOBYTE(v15) = 0;
  v34 = *(unsigned __int64 *)(a1 + 352);
  v35 = *(double *)(a1 + 656);
  if ( (_BYTE)v15 )
    v32 = 37;
  *(_BYTE *)(a1 + 668) = v15;
  *((_QWORD *)&v36 + 1) = *((_QWORD *)&v34 + 1);
  *(double *)&v36 = *(double *)&v34 / (double)v32;
  *(_QWORD *)(a1 + 48) = v36;
  v33 = (qword_1806DA480 & 0x100000) == 0;
  *a9 = v35 / (double)v32;
  if ( !v33 )
  {
    v38 = *(double *)&v34 / (double)v32;
    sub_18031A158(v32, v31, v19, v14, v34, SLOBYTE(v38));
    return (__m128)*(unsigned __int64 *)(a1 + 48);
  }
  return (__m128)v36;
}
