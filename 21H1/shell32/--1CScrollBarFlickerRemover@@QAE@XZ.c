/*
 * XREFs of ??1CScrollBarFlickerRemover@@QAE@XZ @ 0x69B1BCB6
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AAEXXZ @ 0x69B22450 (-_AnimateTiles@COperationStatusService@@AAEXXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B2B02B (-_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CScrollBarFlickerRemover::~CScrollBarFlickerRemover(DirectUI::BaseScrollViewer **this)
{
  DirectUI::BaseScrollViewer *v2; // ecx

  v2 = *this;
  if ( v2 )
  {
    DirectUI::BaseScrollViewer::SetYBarVisibility(v2, 0);
    *this = 0;
  }
}
