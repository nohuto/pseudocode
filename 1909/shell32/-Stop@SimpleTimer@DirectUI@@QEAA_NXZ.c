/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1802D8AA8
 * Callers:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x1802D145C (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1802D2440 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1802D97E8 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x1802DB74C (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802E5450 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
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
