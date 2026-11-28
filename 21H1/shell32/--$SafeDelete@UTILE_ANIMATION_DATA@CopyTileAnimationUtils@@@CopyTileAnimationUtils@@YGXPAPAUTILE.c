/*
 * XREFs of ??$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YGXPAPAUTILE_ANIMATION_DATA@0@@Z @ 0x69C2016F
 * Callers:
 *     ??_GCTileAnimationManager@CopyTileAnimationUtils@@QAEPAXI@Z @ 0x69B1BF31 (--_GCTileAnimationManager@CopyTileAnimationUtils@@QAEPAXI@Z.c)
 *     ?ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x69C203B1 (-ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@.c)
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x69C20428 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS.c)
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTILE_ANIMATION_DATA@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C20D3A (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTI.c)
 *     ?_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AAEJPAUTILE_ANIMATION_DATA@2@@Z @ 0x69C21053 (-_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AAEJPAUTILE_ANIMAT.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::TILE_ANIMATION_DATA>(void **this)
{
  if ( *this )
  {
    operator delete(*this);
    *this = 0;
  }
}
