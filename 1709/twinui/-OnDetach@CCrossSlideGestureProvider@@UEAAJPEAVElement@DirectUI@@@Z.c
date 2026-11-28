/*
 * XREFs of ?OnDetach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802BE4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802BF98C (-_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnDetach(CCrossSlideGestureProvider *this, DirectUI::Element *pe)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  HINTERACTIONCONTEXT__ *hInteractionContext; // rcx
  HINTERACTIONCONTEXT__ *hRailBreakInteractionContext; // rcx

  CCrossSlideGestureProvider::_ReleaseRegion(this);
  hInteractionContext = this->_hInteractionContext;
  if ( hInteractionContext )
    DestroyInteractionContext(hInteractionContext, v3, v4);
  hRailBreakInteractionContext = this->_hRailBreakInteractionContext;
  if ( hRailBreakInteractionContext )
    DestroyInteractionContext(hRailBreakInteractionContext, v3, v4);
  this->_pAttachedElement = 0LL;
  return 0LL;
}
