/*
 * XREFs of sub_18031906C @ 0x18031906C
 * Callers:
 *     sub_180308600 @ 0x180308600 (sub_180308600.c)
 * Callees:
 *     sub_18030B320 @ 0x18030B320 (sub_18030B320.c)
 *     sub_180318B60 @ 0x180318B60 (sub_180318B60.c)
 */

char __fastcall sub_18031906C(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        double a8)
{
  bool v8; // si
  char v10; // r15
  ULONGLONG TickCount64; // rax
  int v15; // r8d
  ULONGLONG v16; // r11
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  bool v19; // r14
  double v20; // xmm1_8
  unsigned int v21; // ecx
  unsigned int v22; // eax
  double v23; // xmm2_8
  double v24; // xmm0_8
  unsigned __int64 v25; // rbp
  double v26; // xmm0_8
  double v27; // xmm2_8
  double v28; // xmm0_8
  double v29; // xmm1_8
  unsigned int v30; // eax
  double v31; // xmm2_8
  bool v32; // cf
  double v33; // xmm1_8
  double v34; // xmm0_8
  unsigned __int64 v35; // rcx
  __int64 v36; // rax
  bool v37; // zf
  __int64 v38; // rax
  char result; // al

  v8 = 1;
  v10 = 1;
  TickCount64 = GetTickCount64();
  v16 = TickCount64;
  if ( *(_QWORD *)(a1 + 48) >= TickCount64 )
    goto LABEL_49;
  v17 = TickCount64 - *(_QWORD *)(a1 + 48);
  if ( *(_BYTE *)(a1 + 155) )
  {
    if ( !*(_BYTE *)(a1 + 156) )
      *(_QWORD *)(a1 + 144) += v17;
    *(_QWORD *)(a1 + 48) = TickCount64;
  }
  else
  {
    if ( !a2 || a2 > a3 || !a3 || !a4 && !a6 )
      goto LABEL_49;
    v18 = *(_QWORD *)(a1 + 56);
    v19 = a2 == v18 && v17 > 0x1388;
    *(_BYTE *)(a1 + 154) = a2 < v18;
    if ( a2 >= v18 )
    {
      if ( *(_DWORD *)(a1 + 8) && (a2 > v18 || v19) )
      {
        v20 = *(double *)(a1 + 72);
        v21 = *(_DWORD *)(a1 + 84);
        v22 = *(_DWORD *)(a1 + 80) + 1;
        v23 = *(double *)(a1 + 88);
        v24 = (a8 - *(double *)(a1 + 64)) * v20 + *(double *)(a1 + 64);
        *(_DWORD *)(a1 + 80) = v22;
        if ( v22 < v21 )
          v20 = v20 + v23;
        *(double *)(a1 + 72) = v20;
        *(double *)(a1 + 64) = v24;
        v8 = v22 < v21;
        if ( v24 > 0.0 && v22 >= v21 )
        {
          sub_180318B60(a1);
          v25 = a3 - a2;
          if ( ((1000 * v25) & 0x8000000000000000uLL) != 0LL )
            v26 = (double)(int)((1000 * v25) >> 1) + (double)(int)((1000 * v25) >> 1);
          else
            v26 = (double)(1000 * (int)v25);
          v27 = *(double *)(a1 + 96);
          v28 = v26 / *(double *)(a1 + 64);
          if ( v27 > 0.0 )
          {
            v29 = *(double *)(a1 + 112);
            v30 = *(_DWORD *)(a1 + 120) + 1;
            v28 = (v28 - v27) * v29 + v27;
            v31 = *(double *)(a1 + 128);
            *(_DWORD *)(a1 + 120) = v30;
            v32 = v30 < *(_DWORD *)(a1 + 124);
            if ( v30 < *(_DWORD *)(a1 + 124) )
              v29 = v29 + v31;
            *(double *)(a1 + 112) = v29;
            v10 = v32;
          }
          v33 = v28;
          if ( v28 <= 1.0 )
            v33 = 1.0;
          if ( v33 >= 86400001.0 )
            v33 = 86400001.0;
          v34 = v28 + *(double *)"";
          *(double *)(a1 + 96) = v33;
          v35 = 0LL;
          if ( v34 >= 9.223372036854776e18 )
          {
            v34 = v34 - 9.223372036854776e18;
            if ( v34 < 9.223372036854776e18 )
              v35 = 0x8000000000000000uLL;
          }
          v36 = (unsigned int)(int)v34;
          v37 = v35 + v36 == 0;
          v38 = v35 + v36;
          *(_QWORD *)(a1 + 104) = v38;
          if ( !v37 && !*(_QWORD *)(a1 + 136) )
            *(_QWORD *)(a1 + 136) = v38;
        }
      }
    }
    else
    {
      sub_18030B320(a1, 0, v15);
      *(_QWORD *)(a1 + 56) = a2;
      *(_QWORD *)(a1 + 48) = v16;
    }
    if ( a2 > *(_QWORD *)(a1 + 56) || v19 )
    {
      ++*(_DWORD *)(a1 + 8);
      *(_QWORD *)(a1 + 56) = a2;
      *(_QWORD *)(a1 + 48) = v16;
      if ( v8 || v10 )
        goto LABEL_49;
      ++*(_DWORD *)(a1 + 12);
    }
  }
  if ( !v8 && !v10 )
  {
    result = 0;
    goto LABEL_50;
  }
LABEL_49:
  result = 1;
LABEL_50:
  v37 = *(_BYTE *)(a1 + 153) == 0;
  *(_BYTE *)(a1 + 152) = result;
  if ( v37 && !result )
    *(_BYTE *)(a1 + 153) = 1;
  return result;
}
