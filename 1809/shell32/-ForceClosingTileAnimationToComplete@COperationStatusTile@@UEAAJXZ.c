/*
 * XREFs of ?ForceClosingTileAnimationToComplete@COperationStatusTile@@UEAAJXZ @ 0x1802CD1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x18042E870 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATU.c)
 */

__int64 __fastcall COperationStatusTile::ForceClosingTileAnimationToComplete(COperationStatusTile *this)
{
  _QWORD *v1; // rcx

  v1 = (_QWORD *)*((_QWORD *)this + 63);
  if ( *v1 )
    CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(v1, 7LL);
  return 0LL;
}
