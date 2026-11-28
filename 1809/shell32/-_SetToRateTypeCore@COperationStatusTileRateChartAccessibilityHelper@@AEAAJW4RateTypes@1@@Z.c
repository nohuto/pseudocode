/*
 * XREFs of ?_SetToRateTypeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateTypes@1@@Z @ 0x1802DF24C
 * Callers:
 *     ?_SetRateType@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802DEB28 (-_SetRateType@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_SetToRateTypeCore(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 12) != 0 ? 0x8000FFFF : 0;
  if ( !*(_DWORD *)(a1 + 12) )
    *(_DWORD *)(a1 + 12) = a2;
  return result;
}
