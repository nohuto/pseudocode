/*
 * XREFs of ??$element_cast@VIndividualConflictTileElement@@@@YGPAVIndividualConflictTileElement@@PAVElement@DirectUI@@@Z @ 0x69C2FD88
 * Callers:
 *     ElementWalkChildren__lambda_e031f549c0baa71d2bd818a1a56b1a0f___ @ 0x69C2FBD6 (ElementWalkChildren__lambda_e031f549c0baa71d2bd818a1a56b1a0f___.c)
 *     ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJXZ @ 0x69C33C6A (-_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJXZ.c)
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AAEJKW4CONFLICT_FILTER@@PAPAVIndividualConflictTileElement@@@Z @ 0x69C33E70 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AAEJKW4CONFLICT_FILTER@@PAPAVIndividual.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileElement@@K@Z @ 0x69C34311 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileEleme.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z @ 0x69C35DCE (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VIndividualConflictTileElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x69C2FCFA (--$IsSubclassOf@VIndividualConflictTileElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<IndividualConflictTileElement>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<IndividualConflictTileElement>(this) )
    return this;
  return (void *)v2;
}
