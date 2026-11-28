/*
 * XREFs of ?OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802AEEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802AF728 (-_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802AFAF8 (-_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnAttach(CCrossSlideGestureProvider *this, DirectUI::Element *pe)
{
  unsigned int v3; // ebx

  this->_pAttachedElement = pe;
  v3 = 0;
  CCrossSlideGestureProvider::_FindTouchScrollViewers(this);
  if ( this->_rgpTouchScrollViewers._celem )
    return (unsigned int)CCrossSlideGestureProvider::_InitializeRegion(this);
  return v3;
}
