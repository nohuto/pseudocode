/*
 * XREFs of ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802BF0A8
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802BEC58 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x1802BE45C (-ContainsKey@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802BEDF0 (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x1802BF550 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BFA14 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BFBD8 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z @ 0x1802BFC58 (-_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180471D7C (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_OnPointerDown(
        CCrossSlideGestureProvider *this,
        DirectUI::PointerEvent *pEvent)
{
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy> *p_htTrackedPointers; // rbp
  unsigned int *p_nPointerID; // rdi
  HINTERACTIONCONTEXT__ *hRailBreakInteractionContext; // rcx
  const unsigned __int8 *v7; // rcx
  unsigned int v8; // eax
  DirectUI::SetContactEvent setContactEvent; // [rsp+20h] [rbp-38h] BYREF
  char v11; // [rsp+60h] [rbp+8h] BYREF

  p_htTrackedPointers = &this->_htTrackedPointers;
  if ( !this->_htTrackedPointers._cItems || this->_previousCrossSlideState == CROSS_SLIDE_FLAGS_REARRANGE )
  {
    p_nPointerID = &pEvent->nPointerID;
    if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                &this->_htTrackedPointers,
                &pEvent->nPointerID) < 0 )
    {
      if ( !p_htTrackedPointers->_cItems
        && CCrossSlideGestureProvider::_InitializeInteractionContext(this) >= 0
        && (int)AddPointerInteractionContext(this->_hInteractionContext, *p_nPointerID) >= 0 )
      {
        hRailBreakInteractionContext = this->_hRailBreakInteractionContext;
        if ( hRailBreakInteractionContext )
          AddPointerInteractionContext(hRailBreakInteractionContext, *p_nPointerID);
        CCrossSlideGestureProvider::_ProcessRegionInteraction(this, *p_nPointerID);
      }
      setContactEvent.uidType._address = 0LL;
      this->_fSetContactPending = 1;
      v7 = *(const unsigned __int8 **)DirectUI::TouchScrollViewer::SetContactNeeded(&v11);
      v8 = *p_nPointerID;
      setContactEvent.uidType._address = v7;
      setContactEvent.peTarget = this->_pAttachedElement;
      setContactEvent.uiPointerID = v8;
      setContactEvent.fCancel = 0;
      DirectUI::Element::FireEvent(setContactEvent.peTarget, &setContactEvent, 1, 0);
      if ( !p_htTrackedPointers->_cItems )
      {
        DUI_GetMouseEventAbsolutePos(pEvent->peTarget, &pEvent->ptClientPxl, &this->_ptAbsoluteFirstContactOrigin);
        CCrossSlideGestureProvider::_TrackPointer(this, *p_nPointerID, 0);
      }
    }
  }
  else
  {
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
    CCrossSlideGestureProvider::_ResetGestureDetection(this);
  }
  return 0LL;
}
