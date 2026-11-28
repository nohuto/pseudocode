/*
 * XREFs of ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ @ 0x180303AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x180303AAC (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1803091C0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::ForceTerminateAnimationSiblingTileReceivedFocus(
        COperationStatusTile *this,
        __int64 a2)
{
  COperationStatusTile *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 24);
  _InterlockedIncrement((volatile signed __int32 *)this + 10);
  COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v3, a2, 4u);
  COperationStatusTile::Release(v3);
  return 0LL;
}
