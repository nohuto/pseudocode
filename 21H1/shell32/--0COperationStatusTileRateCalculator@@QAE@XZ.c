/*
 * XREFs of ??0COperationStatusTileRateCalculator@@QAE@XZ @ 0x69B1B35A
 * Callers:
 *     ??0COperationStatusTileRateChart@@AAE@KPAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x69B1B3C5 (--0COperationStatusTileRateChart@@AAE@KPAVCChartView@@W4OPERATION_TYPE@@@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

COperationStatusTileRateCalculator *__thiscall COperationStatusTileRateCalculator::COperationStatusTileRateCalculator(
        COperationStatusTileRateCalculator *this)
{
  size_t v3; // [esp-10h] [ebp-1Ch]
  size_t v4; // [esp-4h] [ebp-10h]

  LODWORD(v4) = 296;
  *((double *)this + 6) = 0.0;
  *(_DWORD *)this = 0;
  *((double *)this + 44) = 0.0;
  *((double *)this + 82) = 0.0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 166) = 0;
  *((_BYTE *)this + 668) = 0;
  memset((char *)this + 56, 0, v4);
  LODWORD(v3) = 296;
  memset((char *)this + 360, 0, v3);
  return this;
}
