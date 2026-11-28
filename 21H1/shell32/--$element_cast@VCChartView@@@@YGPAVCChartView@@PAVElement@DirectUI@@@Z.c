/*
 * XREFs of ??$element_cast@VCChartView@@@@YGPAVCChartView@@PAVElement@DirectUI@@@Z @ 0x69B1ACE1
 * Callers:
 *     ?_CreateRateChart@COperationStatusTile@@AAEJKPAVOperationTileElement@@@Z @ 0x69B2398E (-_CreateRateChart@COperationStatusTile@@AAEJKPAVOperationTileElement@@@Z.c)
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AAEJXZ @ 0x69B26BED (-_InitializeProgressSmoother@COperationStatusTile@@AAEJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCChartView@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B1A82B (--$IsSubclassOf@VCChartView@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<CChartView>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<CChartView>(this) )
    return this;
  return (void *)v2;
}
