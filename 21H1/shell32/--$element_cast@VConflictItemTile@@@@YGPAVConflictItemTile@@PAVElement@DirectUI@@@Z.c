/*
 * XREFs of ??$element_cast@VConflictItemTile@@@@YGPAVConflictItemTile@@PAVElement@DirectUI@@@Z @ 0x69B1AD19
 * Callers:
 *     ?LaunchConflictDialog@COperationStatusTile@@UAGJXZ @ 0x69B1E120 (-LaunchConflictDialog@COperationStatusTile@@UAGJXZ.c)
 *     ?_ReleaseCopyConflictInterfaces@COperationStatusTile@@AAEXPAVElement@DirectUI@@@Z @ 0x69B2940B (-_ReleaseCopyConflictInterfaces@COperationStatusTile@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?s_CreateInstance@ConflictItemTile@@SGJABVCDUIResourceManager@@PAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAVCollectedConflictTelemetry@@PAVElement@DirectUI@@PAKPAPAV89@@Z @ 0x69B2D1FE (-s_CreateInstance@ConflictItemTile@@SGJABVCDUIResourceManager@@PAUIConflictInterrupt@@PAUIOperat.c)
 * Callees:
 *     ??$IsSubclassOf@VConflictItemTile@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B1A89D (--$IsSubclassOf@VConflictItemTile@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<ConflictItemTile>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<ConflictItemTile>(this) )
    return this;
  return (void *)v2;
}
