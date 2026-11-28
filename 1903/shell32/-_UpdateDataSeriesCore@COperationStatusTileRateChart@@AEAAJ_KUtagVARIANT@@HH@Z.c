/*
 * XREFs of ?_UpdateDataSeriesCore@COperationStatusTileRateChart@@AEAAJ_KUtagVARIANT@@HH@Z @ 0x1802E61C4
 * Callers:
 *     ?_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z @ 0x1802E39E0 (-_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z.c)
 *     ?_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4RescalingStates@1@@Z @ 0x1802E647C (-_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4Res.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

int __fastcall COperationStatusTileRateChart::_UpdateDataSeriesCore(
        COperationStatusTileRateChart *this,
        unsigned __int64 a2,
        struct tagVARIANT *a3,
        signed int a4,
        int a5)
{
  int result; // eax
  signed int v6; // ebx
  IRecordInfo *pRecInfo; // xmm1_8
  struct tagVARIANT v9; // [rsp+20h] [rbp-38h] BYREF

  result = 0;
  v6 = a4;
  pRecInfo = a3->pRecInfo;
  *(_OWORD *)&v9.vt = *(_OWORD *)&a3->vt;
  for ( v9.pRecInfo = pRecInfo; v6 <= a5; result = CvSetData(a2, v6++, &v9) )
  {
    if ( result < 0 )
      break;
  }
  return result;
}
