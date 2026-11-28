/*
 * XREFs of ?IsCurrentThreadRTL@@YA_NXZ @ 0x1802D3BAC
 * Callers:
 *     ??0COperationStatusService@@AEAA@XZ @ 0x1802D014C (--0COperationStatusService@@AEAA@XZ.c)
 *     ??0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x1802D06A8 (--0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800474FC (-IsBiDiLocale@@YAHK@Z.c)
 */

char IsCurrentThreadRTL(void)
{
  char v0; // bl
  LANGID ThreadUILanguage; // ax

  v0 = 0;
  ThreadUILanguage = GetThreadUILanguage();
  if ( ThreadUILanguage )
    return (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
  return v0;
}
