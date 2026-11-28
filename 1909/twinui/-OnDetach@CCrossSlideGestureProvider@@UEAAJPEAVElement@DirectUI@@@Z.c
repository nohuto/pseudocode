/*
 * XREFs of ?OnDetach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802ADD50
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802AF460 (-_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnDetach(CCrossSlideGestureProvider *this, struct DirectUI::Element *a2)
{
  CCrossSlideGestureProvider::_ReleaseRegion(this);
  if ( *((_QWORD *)this + 5) )
    DestroyInteractionContext();
  if ( *((_QWORD *)this + 13) )
    DestroyInteractionContext();
  *((_QWORD *)this + 35) = 0LL;
  return 0LL;
}
