/*
 * XREFs of ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180283F74
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x180275390 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x1802755D0 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x180275E00 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1802760F0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x180276970 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180283B74 (-_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z @ 0x1802859D8 (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_SetToState(__int64 a1, int a2)
{
  int v4; // ebx

  if ( *(_DWORD *)(a1 + 16) == a2 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 20) != 0 ? 0x8000FFFF : 0;
    if ( !*(_DWORD *)(a1 + 20) )
    {
      v4 = COperationStatusTileRateChartAccessibilityHelper::_SetStateCaption(a1, a2);
      if ( v4 >= 0 )
      {
        COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
          (COperationStatusTileRateChartAccessibilityHelper *)a1,
          (const unsigned __int16 *)(a1 + 56));
        *(_QWORD *)(a1 + 48) = 0LL;
        *(_DWORD *)(a1 + 16) = a2;
      }
    }
  }
  return (unsigned int)v4;
}
