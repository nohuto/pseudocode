/*
 * XREFs of ?_SetRateType@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802838E8
 * Callers:
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z @ 0x180284FA0 (-_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z.c)
 * Callees:
 *     ?_SetToRateTypeCore@COperationStatusTileRateCalculator@@AEAAJW4RateTypes@1@@Z @ 0x180283F44 (-_SetToRateTypeCore@COperationStatusTileRateCalculator@@AEAAJW4RateTypes@1@@Z.c)
 *     ?_SetToRateTypeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateTypes@1@@Z @ 0x180283F5C (-_SetToRateTypeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateTypes@1@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_SetRateType(COperationStatusTileRateChart *this)
{
  __int64 v1; // r8
  int v2; // r10d
  unsigned int v3; // eax
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // r10d

  v1 = *((_DWORD *)this + 17) != 0 ? 0x8000FFFF : 0;
  if ( !*((_DWORD *)this + 17) )
  {
    v2 = 1;
    if ( (unsigned int)(*((_DWORD *)this + 4) - 2) <= 4 )
      v2 = 2;
    v3 = COperationStatusTileRateCalculator::_SetToRateTypeCore((char *)this + 208, (unsigned int)(v2 == 2) + 1, v1);
    COperationStatusTileRateChartAccessibilityHelper::_SetToRateTypeCore(v4 + 880, v5, v3);
    if ( (int)v1 >= 0 )
      *(_DWORD *)(v6 + 68) = v7;
  }
  return (unsigned int)v1;
}
