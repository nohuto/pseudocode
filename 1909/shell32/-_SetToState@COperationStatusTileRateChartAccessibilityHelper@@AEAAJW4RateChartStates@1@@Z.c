/*
 * XREFs of ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x1802E4C60
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1802D47A0 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x1802D4A00 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1802D52D0 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1802D55F0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1802D5F60 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x1802E481C (-_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z @ 0x1802E6934 (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_SetToState(__int64 a1, int a2)
{
  int v4; // edi

  if ( *(_DWORD *)(a1 + 16) == a2 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( *(_DWORD *)(a1 + 20) )
  {
    return (unsigned int)-2147418113;
  }
  else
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
  return (unsigned int)v4;
}
