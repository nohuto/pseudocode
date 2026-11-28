/*
 * XREFs of ??$element_cast@VOperationTileHeader@@@@YGPAVOperationTileHeader@@PAVElement@DirectUI@@@Z @ 0x69B1AD35
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@@Z @ 0x69B263C4 (-_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConfl.c)
 *     ?_Initialize@OperationTileElement@@AAEJABVCDUIResourceManager@@@Z @ 0x69B26730 (-_Initialize@OperationTileElement@@AAEJABVCDUIResourceManager@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VOperationTileHeader@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B1A948 (--$IsSubclassOf@VOperationTileHeader@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<OperationTileHeader>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<OperationTileHeader>(this) )
    return this;
  return (void *)v2;
}
