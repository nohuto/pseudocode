/*
 * XREFs of ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x18030A448
 * Callers:
 *     ??1CScrollBarFlickerRemover@@QEAA@XZ @ 0x180301C04 (--1CScrollBarFlickerRemover@@QEAA@XZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x18030A9F0 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803168B0 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CScrollBarFlickerRemover::UpdateScrollBar(DirectUI::BaseScrollViewer **this)
{
  DirectUI::BaseScrollViewer *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    DirectUI::BaseScrollViewer::SetYBarVisibility(v2, 0);
    *this = 0LL;
  }
}
