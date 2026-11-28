/*
 * XREFs of ??$element_cast@VPauseButton@@@@YGPAVPauseButton@@PAVElement@DirectUI@@@Z @ 0x69B1AD51
 * Callers:
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AAEXXZ @ 0x69B2A6A7 (-_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AAEXXZ.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AAEXXZ @ 0x69B2A6D6 (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AAEXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VPauseButton@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B1A981 (--$IsSubclassOf@VPauseButton@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<PauseButton>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<PauseButton>(this) )
    return this;
  return (void *)v2;
}
