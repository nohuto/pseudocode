/*
 * XREFs of ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802AF7C4
 * Callers:
 *     ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802AEFE0 (-OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x1802AE850 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@I@@@-$CTSimpleFixedArray@IV-$CSimpleArrayStandard.c)
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x1802AEE64 (-ContainsKey@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUCPoint@Geometry@@PEAU23@@Z @ 0x1802AF358 (-_AddUpdateItem@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802AFC74 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802AFDAC (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x1802B0188 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802B0690 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z @ 0x1802B0904 (-_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180412F48 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_HandlePointerInput(
        CCrossSlideGestureProvider *this,
        DirectUI::PointerEvent *pEvent)
{
  unsigned int *p_nPointerID; // rsi
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy> *p_htTrackedPointers; // rbp
  char v6; // r15
  const CSimpleArrayStandardCompareHelper<unsigned int> *v7; // rdx
  DirectUI::Element *peTarget; // rcx
  int v9; // edx
  bool fCrossSlideDetected; // r12
  const CSimpleArrayStandardCompareHelper<unsigned int> *v11; // rdx
  const unsigned int *v12; // r8
  unsigned __int64 celem; // rdx
  HINTERACTIONCONTEXT__ *hRailBreakInteractionContext; // rcx
  unsigned __int64 cancelledPointerIndex; // [rsp+60h] [rbp+8h] BYREF

  p_nPointerID = &pEvent->nPointerID;
  p_htTrackedPointers = &this->_htTrackedPointers;
  v6 = 0;
  if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              &this->_htTrackedPointers,
              &pEvent->nPointerID) >= 0 )
  {
    peTarget = pEvent->peTarget;
    cancelledPointerIndex = 0LL;
    v6 = 1;
    DUI_GetMouseEventAbsolutePos(peTarget, &pEvent->ptClientPxl, (tagPOINT *)&cancelledPointerIndex);
    CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      p_htTrackedPointers,
      v9,
      p_nPointerID,
      (const Geometry::CPoint *)&cancelledPointerIndex);
  }
  fCrossSlideDetected = this->_fCrossSlideDetected;
  if ( this->_fEnabled )
  {
    v7 = (const CSimpleArrayStandardCompareHelper<unsigned int> *)(pEvent->nCode - 1);
    if ( pEvent->nCode == 1 )
    {
      CCrossSlideGestureProvider::_OnPointerDown(this, pEvent);
    }
    else if ( pEvent->nCode == 3
           && (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                     p_htTrackedPointers,
                     p_nPointerID) >= 0 )
    {
      CCrossSlideGestureProvider::_ProcessRegionInteraction(this, *p_nPointerID);
    }
  }
  if ( pEvent->nCode == 2 )
  {
    CCrossSlideGestureProvider::_OnPointerUp(this, pEvent);
  }
  else if ( pEvent->nCode == 5 )
  {
    if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                &this->_rgCancelledPointers,
                v7,
                p_nPointerID,
                &cancelledPointerIndex) < 0 )
    {
      if ( v6 )
        CCrossSlideGestureProvider::_TrackPointer(this, *p_nPointerID, 1);
      RemovePointerInteractionContext(this->_hInteractionContext, *p_nPointerID);
      hRailBreakInteractionContext = this->_hRailBreakInteractionContext;
      if ( hRailBreakInteractionContext )
        RemovePointerInteractionContext(hRailBreakInteractionContext, *p_nPointerID);
      CCrossSlideGestureProvider::_ResetGestureDetection(this);
    }
    else if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                     &this->_rgCancelledPointers,
                     v11,
                     v12,
                     &cancelledPointerIndex) >= 0 )
    {
      celem = this->_rgCancelledPointers._celem;
      if ( cancelledPointerIndex < celem )
      {
        if ( cancelledPointerIndex != celem - 1 )
        {
          memmove_0(
            &this->_rgCancelledPointers._parray[cancelledPointerIndex],
            &this->_rgCancelledPointers._parray[cancelledPointerIndex + 1],
            4 * (celem - cancelledPointerIndex) - 4);
          celem = this->_rgCancelledPointers._celem;
        }
        this->_rgCancelledPointers._celem = celem - 1;
      }
    }
  }
  if ( (fCrossSlideDetected || this->_fCrossSlideDetected) && pEvent->nCode != 5 )
    pEvent->fHandled = 1;
  return 0LL;
}
