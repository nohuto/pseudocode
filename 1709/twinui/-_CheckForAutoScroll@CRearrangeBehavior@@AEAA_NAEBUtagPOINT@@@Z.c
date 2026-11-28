/*
 * XREFs of ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z @ 0x1802B5E80
 * Callers:
 *     ?MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802B5680 (-MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA?AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@Z @ 0x1802B54D4 (-GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA-AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180471D04 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

bool __fastcall CRearrangeBehavior::_CheckForAutoScroll(CRearrangeBehavior *this, const tagPOINT *ptRearrange)
{
  DirectUI::Element *pAttachedElement; // rcx
  bool v5; // di
  DirectUI::Element *TopLevel; // rax
  int AutoScrollRegionForPoint; // eax
  int v8; // r14d
  bool v9; // si
  DirectUI::Element *v11; // rcx
  int nSpeedPercentage; // [rsp+20h] [rbp-50h] BYREF
  RearrangeAutoScrollEvent autoScrollEvent; // [rsp+28h] [rbp-48h] BYREF
  Geometry::CRect elementRect; // [rsp+50h] [rbp-20h] BYREF

  *(_QWORD *)&elementRect.left = 0LL;
  pAttachedElement = this->_pAttachedElement;
  *(_QWORD *)&elementRect.right = 0LL;
  v5 = 0;
  TopLevel = DirectUI::Element::GetTopLevel(pAttachedElement);
  if ( DUI_GetElementScreenBounds(TopLevel, &elementRect) < 0 )
    return v5;
  nSpeedPercentage = 0;
  AutoScrollRegionForPoint = CRearrangeBehavior::GetAutoScrollRegionForPoint(this, ptRearrange, &nSpeedPercentage);
  v8 = nSpeedPercentage;
  if ( AutoScrollRegionForPoint )
  {
    v9 = 0;
    if ( AutoScrollRegionForPoint == 2 )
    {
      v5 = 0;
      if ( !this->_fIsAutoScrolling )
        return v5;
LABEL_12:
      v11 = this->_pAttachedElement;
      this->_fAutoScrollCancelled = 0;
      autoScrollEvent.uidType = RearrangeAutoScrollEvent::RearrangeAutoScroll;
      autoScrollEvent.nSpeedPercentage = v8;
      autoScrollEvent.fLeft = v9;
      autoScrollEvent.fActive = v5;
      DirectUI::Element::FireEvent(v11, &autoScrollEvent, 1, 0);
      if ( autoScrollEvent.fHandled )
      {
        this->_nLastAutoscrollPercentage = v8;
        this->_fLastAutoscrollLeft = v9;
        this->_fIsAutoScrolling = v5;
      }
      return v5;
    }
  }
  else
  {
    v9 = 1;
  }
  v5 = 1;
  if ( this->_fLastAutoscrollLeft == v9 && (int)abs32(nSpeedPercentage - this->_nLastAutoscrollPercentage) <= 5 )
    return this->_fIsAutoScrolling;
  if ( !this->_fAutoScrollCancelled || !this->_fIsAutoScrolling )
    goto LABEL_12;
  return v5;
}
