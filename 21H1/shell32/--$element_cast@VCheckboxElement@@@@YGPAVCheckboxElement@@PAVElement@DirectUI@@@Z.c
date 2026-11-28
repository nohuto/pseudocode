/*
 * XREFs of ??$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z @ 0x69B1ACFD
 * Callers:
 *     ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x69B1DBAF (-InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OP.c)
 *     ?OnEvent@OperationTileArea@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1ECB0 (-OnEvent@OperationTileArea@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AAEJ_N@Z @ 0x69B2691A (-_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AAEJ_N@Z.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28ADA (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69C31630 (-OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_Initialize@IndividualConflictTileElement@@AAEJPAVDUIXmlParser@DirectUI@@KK_NPAVIndividualConflictsDialogHWNDElement@@PAVElement@3@PAK@Z @ 0x69C34503 (-_Initialize@IndividualConflictTileElement@@AAEJPAVDUIXmlParser@DirectUI@@KK_NPAVIndividualConfl.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z @ 0x69C35263 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VCheckboxElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B1A864 (--$IsSubclassOf@VCheckboxElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<CheckboxElement>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<CheckboxElement>(this) )
    return this;
  return (void *)v2;
}
