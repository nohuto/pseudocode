/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180278F98
 * Callers:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x1802725EC (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180273358 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x180279BA8 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x18027B7E8 (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18028468C (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al

  result = 1;
  if ( *(_QWORD *)this )
  {
    result = (unsigned int)DeleteHandle() != 0;
    *(_QWORD *)this = 0LL;
  }
  return result;
}
