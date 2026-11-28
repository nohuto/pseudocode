/*
 * XREFs of ??0COperationStatusTileRateCalculator@@QEAA@XZ @ 0x1802D0634
 * Callers:
 *     ??0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x1802D06A8 (--0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

COperationStatusTileRateCalculator *__fastcall COperationStatusTileRateCalculator::COperationStatusTileRateCalculator(
        COperationStatusTileRateCalculator *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_DWORD *)this + 166) = 0;
  *((_BYTE *)this + 668) = 0;
  memset_0((char *)this + 56, 0, 0x128uLL);
  memset_0((char *)this + 360, 0, 0x128uLL);
  return this;
}
