/*
 * XREFs of ?GetTransitionType@COperationStatusTile@@UEAAJPEAW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180274340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::GetTransitionType(
        COperationStatusTile *this,
        enum CopyTileAnimationUtils::ANIM_TRANSITION_TYPE *a2)
{
  int v2; // r8d
  int *v3; // rcx

  v2 = 0;
  v3 = *(int **)(*((_QWORD *)this + 63) + 8LL);
  if ( v3 )
    v2 = *v3;
  *(_DWORD *)a2 = v2;
  return 0LL;
}
