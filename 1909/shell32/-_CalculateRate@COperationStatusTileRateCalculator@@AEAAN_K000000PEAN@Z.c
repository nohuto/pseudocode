/*
 * XREFs of ?_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z @ 0x1802D9D5C
 * Callers:
 *     ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z @ 0x1802D9AE8 (-_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z.c)
 * Callees:
 *     McTemplateU0xggg @ 0x1802E7CF8 (McTemplateU0xggg.c)
 */

double __fastcall COperationStatusTileRateCalculator::_CalculateRate(
        COperationStatusTileRateCalculator *this,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        double *a9)
{
  __int64 v9; // rdx
  double v12; // xmm3_8
  double v13; // xmm3_8
  unsigned __int64 v14; // rax
  bool v15; // cf
  __int64 v16; // rcx
  double v17; // xmm0_8
  unsigned __int64 v18; // rax
  __int64 v19; // r8
  bool v20; // sf
  int v21; // r8d
  double v22; // xmm1_8
  double v23; // xmm1_8
  signed __int64 v24; // rcx
  double v25; // xmm4_8
  double v26; // xmm4_8
  bool v27; // al
  __int64 v28; // rax
  int v29; // r9d
  __int64 v30; // rax
  unsigned int v31; // ecx
  int v32; // edx
  signed int v33; // ecx
  bool v34; // zf
  double v35; // xmm4_8
  double v36; // xmm0_8
  double v37; // xmm2_8
  double v39; // [rsp+28h] [rbp-10h]

  v9 = a2 - *((_QWORD *)this + 4);
  v12 = (double)(int)v9;
  if ( v9 < 0 )
    v12 = v12 + 1.844674407370955e19;
  v13 = v12 * 0.001;
  if ( *((_DWORD *)this + 10) == 2 )
  {
    v14 = a3 - *((_QWORD *)this + 1);
    v15 = *((_QWORD *)this + 1) < a3;
  }
  else
  {
    v14 = a5 - *((_QWORD *)this + 2);
    v15 = *((_QWORD *)this + 2) < a5;
  }
  v16 = v14 & -(__int64)v15;
  v17 = (double)(int)v16;
  if ( v16 < 0 )
    v17 = v17 + 1.844674407370955e19;
  v18 = 0LL;
  if ( v17 >= 9.223372036854776e18 )
  {
    v17 = v17 - 9.223372036854776e18;
    if ( v17 < 9.223372036854776e18 )
      v18 = 0x8000000000000000uLL;
  }
  v19 = (unsigned int)(int)v17;
  v20 = (__int64)(v18 + v19) < 0;
  v21 = v18 + v19;
  v22 = (double)v21;
  if ( v20 )
    v22 = v22 + 1.844674407370955e19;
  v23 = v22 / v13;
  v24 = (a7 - *((_QWORD *)this + 3)) & -(__int64)(*((_QWORD *)this + 3) < a7);
  v25 = (double)(int)v24;
  if ( v24 < 0 )
    v25 = v25 + 1.844674407370955e19;
  v26 = v25 / v13;
  if ( *((_DWORD *)this + 10) == 2 )
  {
    v27 = a3 == a4;
  }
  else
  {
    if ( (a3 == a4 || a5 == a6) && a7 <= a8 )
      goto LABEL_22;
    v27 = 0;
  }
  if ( v27 )
LABEL_22:
    v23 = *((double *)this + 6);
  v28 = *((unsigned int *)this + 166);
  v29 = 1;
  *((double *)this + 44) = v23 - *((double *)this + v28 + 7) + *((double *)this + 44);
  *((double *)this + v28 + 7) = v23;
  v30 = *((unsigned int *)this + 166);
  *((double *)this + 82) = v26 - *((double *)this + v30 + 45) + *((double *)this + 82);
  *((double *)this + v30 + 45) = v26;
  v31 = *((_DWORD *)this + 166) + 1;
  v32 = (3134165325u * (unsigned __int64)v31) >> 32;
  v33 = v31 % 0x25;
  v34 = *((_BYTE *)this + 668) == 0;
  *((_DWORD *)this + 166) = v33;
  if ( v34 && v33 )
    LOBYTE(v29) = 0;
  v35 = *((double *)this + 44);
  v36 = *((double *)this + 82);
  if ( (_BYTE)v29 )
    v33 = 37;
  *((_BYTE *)this + 668) = v29;
  v37 = v35 / (double)v33;
  *((double *)this + 6) = v37;
  v34 = (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) == 0;
  *a9 = v36 / (double)v33;
  if ( !v34 )
  {
    v39 = v35 / (double)v33;
    McTemplateU0xggg(v33, v32, v21, v29, SLOBYTE(v35), SLOBYTE(v39));
    return *((double *)this + 6);
  }
  return v37;
}
