/*
 * XREFs of ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x18042F1EC
 * Callers:
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802DBF78 (-_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimatio.c)
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802DC1B8 (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTil.c)
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802DC328 (-_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileA.c)
 * Callees:
 *     <none>
 */

int __fastcall CopyTileAnimationUtils::PrepareAnimationDestinationElement(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  int result; // eax

  result = 0;
  if ( this )
  {
    result = DirectUI::Element::SetLayoutPos(this, -2);
    if ( result >= 0 )
      return DirectUI::Element::SetVisible(this, 0);
  }
  return result;
}
