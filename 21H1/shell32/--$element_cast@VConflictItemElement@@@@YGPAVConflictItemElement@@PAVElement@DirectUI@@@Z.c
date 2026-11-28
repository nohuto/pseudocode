/*
 * XREFs of ??$element_cast@VConflictItemElement@@@@YGPAVConflictItemElement@@PAVElement@DirectUI@@@Z @ 0x69C2FD6C
 * Callers:
 *     ?_Initialize@IndividualConflictTileElement@@AAEJPAVDUIXmlParser@DirectUI@@KK_NPAVIndividualConflictsDialogHWNDElement@@PAVElement@3@PAK@Z @ 0x69C34503 (-_Initialize@IndividualConflictTileElement@@AAEJPAVDUIXmlParser@DirectUI@@KK_NPAVIndividualConfl.c)
 * Callees:
 *     ??$IsSubclassOf@VConflictItemElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x69C2FCC1 (--$IsSubclassOf@VConflictItemElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<ConflictItemElement>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<ConflictItemElement>(this) )
    return this;
  return (void *)v2;
}
