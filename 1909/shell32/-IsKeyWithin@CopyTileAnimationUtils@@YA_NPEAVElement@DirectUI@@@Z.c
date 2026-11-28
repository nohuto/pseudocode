/*
 * XREFs of ?IsKeyWithin@CopyTileAnimationUtils@@YA_NPEAVElement@DirectUI@@@Z @ 0x18042CBD4
 * Callers:
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x18042C884 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATU.c)
 * Callees:
 *     <none>
 */

bool __fastcall CopyTileAnimationUtils::IsKeyWithin(CopyTileAnimationUtils *this, struct DirectUI::Element *a2)
{
  char v2; // bl

  v2 = 0;
  if ( this )
    return DirectUI::Element::GetKeyWithin(this);
  return v2;
}
