/*
 * XREFs of ?_InitializeAccessibilityHelper@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802D958C
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1802D8D88 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChart::_InitializeAccessibilityHelper(COperationStatusTileRateChart *this)
{
  unsigned int v1; // edx

  v1 = *((_QWORD *)this + 110) != 0LL ? 0x8000FFFF : 0;
  if ( !*((_QWORD *)this + 110) )
  {
    v1 = 0;
    *((_QWORD *)this + 110) = *((_QWORD *)this + 1);
    *((_DWORD *)this + 222) = 10000;
  }
  return v1;
}
