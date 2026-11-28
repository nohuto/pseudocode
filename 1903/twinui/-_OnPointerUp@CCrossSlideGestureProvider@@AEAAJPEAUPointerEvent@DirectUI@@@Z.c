/*
 * XREFs of ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802AFDAC
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802AF7C4 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x1800BCDBC (-_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z.c)
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x1802AEE64 (-ContainsKey@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x1802B0188 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z @ 0x1802B0904 (-_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_OnPointerUp(
        CCrossSlideGestureProvider *this,
        DirectUI::PointerEvent *pEvent)
{
  unsigned int *p_nPointerID; // rdi
  HINTERACTIONCONTEXT__ *hRailBreakInteractionContext; // rcx

  p_nPointerID = &pEvent->nPointerID;
  if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              &this->_htTrackedPointers,
              &pEvent->nPointerID) >= 0 )
  {
    if ( !this->_fCrossSlideDetected )
    {
      CCrossSlideGestureProvider::_SetContact(this, *p_nPointerID, 1);
      CCrossSlideGestureProvider::_TrackPointer(this, *p_nPointerID, 1);
    }
    CCrossSlideGestureProvider::_ProcessRegionInteraction(this, *p_nPointerID);
    RemovePointerInteractionContext(this->_hInteractionContext, *p_nPointerID);
    hRailBreakInteractionContext = this->_hRailBreakInteractionContext;
    if ( hRailBreakInteractionContext )
      RemovePointerInteractionContext(hRailBreakInteractionContext, *p_nPointerID);
  }
  return 0LL;
}
