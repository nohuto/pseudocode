/*
 * XREFs of ??$element_cast@VScrollViewer@DirectUI@@@@YGPAVScrollViewer@DirectUI@@PAVElement@1@@Z @ 0x69B1AD6D
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AAEXXZ @ 0x69B22450 (-_AnimateTiles@COperationStatusService@@AAEXXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B2B02B (-_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z @ 0x69C35263 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VScrollViewer@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B1A9BA (--$IsSubclassOf@VScrollViewer@DirectUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<DirectUI::ScrollViewer>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<DirectUI::ScrollViewer>(this) )
    return this;
  return (void *)v2;
}
