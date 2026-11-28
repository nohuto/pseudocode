/*
 * XREFs of ?OnAnimationStarted@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1802D4070
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qq @ 0x1801046C4 (McTemplateU0qq.c)
 */

ULONG __fastcall COperationStatusTile::OnAnimationStarted(__int64 a1, int a2)
{
  ULONG result; // eax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    return McTemplateU0qq(a1, &OperationManager_TileAnimation_Started_Info, *(unsigned int *)(a1 + 524), a2);
  return result;
}
