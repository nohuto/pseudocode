/*
 * XREFs of ?OnDetach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180292850
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x180293F60 (-_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnDetach(CCrossSlideGestureProvider *this, struct DirectUI::Element *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rcx

  CCrossSlideGestureProvider::_ReleaseRegion(this);
  v5 = *((_QWORD *)this + 5);
  if ( v5 )
    DestroyInteractionContext(v5, v3, v4);
  v6 = *((_QWORD *)this + 13);
  if ( v6 )
    DestroyInteractionContext(v6, v3, v4);
  *((_QWORD *)this + 35) = 0LL;
  return 0LL;
}
