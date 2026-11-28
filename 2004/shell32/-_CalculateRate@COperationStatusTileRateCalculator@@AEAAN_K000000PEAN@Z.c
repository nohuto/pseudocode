/*
 * XREFs of ?_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z @ 0x18030AF9C
 * Callers:
 *     ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z @ 0x18030AD1C (-_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z.c)
 * Callees:
 *     ?s_GetRateIntervalCompletionDelta@COperationStatusTileRateCalculator@@CANW4RateTypes@1@_K111@Z @ 0x1803194A4 (-s_GetRateIntervalCompletionDelta@COperationStatusTileRateCalculator@@CANW4RateTypes@1@_K111@Z.c)
 *     McTemplateU0xggg_EtwEventWriteTransfer @ 0x180319748 (McTemplateU0xggg_EtwEventWriteTransfer.c)
 */

double __fastcall COperationStatusTileRateCalculator::_CalculateRate(
        COperationStatusTileRateCalculator *this,
        __int64 a2,
        __int64 a3,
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
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r11
  double RateIntervalCompletionDelta; // xmm0_8
  unsigned __int64 v18; // rax
  __int64 v19; // r8
  double v20; // xmm1_8
  __int64 v21; // rax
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
  double v34; // xmm4_8
  double v35; // xmm0_8
  double v36; // xmm2_8
  double v38; // [rsp+28h] [rbp-10h]

  v9 = a2 - *((_QWORD *)this + 4);
  if ( v9 < 0 )
    v12 = (double)(int)(v9 & 1 | ((unsigned __int64)v9 >> 1)) + (double)(int)(v9 & 1 | ((unsigned __int64)v9 >> 1));
  else
    v12 = (double)(int)v9;
  v13 = v12 * 0.001;
  RateIntervalCompletionDelta = COperationStatusTileRateCalculator::s_GetRateIntervalCompletionDelta(
                                  *((unsigned int *)this + 10),
                                  a3,
                                  *((_QWORD *)this + 1),
                                  a5,
                                  *((_QWORD *)this + 2));
  v18 = 0LL;
  if ( RateIntervalCompletionDelta >= 9.223372036854776e18 )
  {
    RateIntervalCompletionDelta = RateIntervalCompletionDelta - 9.223372036854776e18;
    if ( RateIntervalCompletionDelta < 9.223372036854776e18 )
      v18 = 0x8000000000000000uLL;
  }
  v19 = v18 + (unsigned int)(int)RateIntervalCompletionDelta;
  if ( v19 < 0 )
    v20 = (double)(int)(v15 & v19 | ((unsigned __int64)v19 >> 1))
        + (double)(int)(v15 & v19 | ((unsigned __int64)v19 >> 1));
  else
    v20 = (double)(int)v19;
  v21 = a7 - *((_QWORD *)this + 3);
  v22 = v20 / v13;
  v23 = v21 & -(__int64)(*((_QWORD *)this + 3) < a7);
  if ( v23 < 0 )
  {
    v25 = v15 & v23 | ((v21 & (unsigned __int64)-(__int64)(*((_QWORD *)this + 3) < a7)) >> 1);
    v24 = (double)(int)v25 + (double)(int)v25;
  }
  else
  {
    v24 = (double)(int)v23;
  }
  v26 = v24 / v13;
  if ( *((_DWORD *)this + 10) == 2 )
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
    v22 = *((double *)this + 6);
  v28 = *((unsigned int *)this + 166);
  *((double *)this + 44) = v22 - *((double *)this + v28 + 7) + *((double *)this + 44);
  *((double *)this + v28 + 7) = v22;
  v29 = *((unsigned int *)this + 166);
  *((double *)this + 82) = v26 - *((double *)this + v29 + 45) + *((double *)this + 82);
  *((double *)this + v29 + 45) = v26;
  v30 = v15 + *((_DWORD *)this + 166);
  v31 = (3134165325u * (unsigned __int64)v30) >> 32;
  v32 = v30 % 0x25;
  v33 = *((_BYTE *)this + 668) == 0;
  *((_DWORD *)this + 166) = v32;
  if ( v33 && v32 )
    LOBYTE(v15) = 0;
  v34 = *((double *)this + 44);
  v35 = *((double *)this + 82);
  if ( (_BYTE)v15 )
    v32 = 37;
  *((_BYTE *)this + 668) = v15;
  v36 = v34 / (double)v32;
  *((double *)this + 6) = v36;
  v33 = (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) == 0;
  *a9 = v35 / (double)v32;
  if ( !v33 )
  {
    v38 = v34 / (double)v32;
    McTemplateU0xggg_EtwEventWriteTransfer(v32, v31, v19, v14, SLOBYTE(v34), SLOBYTE(v38));
    return *((double *)this + 6);
  }
  return v36;
}
