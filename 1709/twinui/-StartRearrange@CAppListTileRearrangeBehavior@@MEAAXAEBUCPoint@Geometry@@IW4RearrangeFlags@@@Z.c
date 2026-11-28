/*
 * XREFs of ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802C0180
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802B5CA0 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802C0468 (-_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPoint@Geometry@@@.c)
 *     ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802C05C8 (-_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x1804721FC (-GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::StartRearrange(
        CAppListTileRearrangeBehavior *this,
        const Geometry::CPoint *ptContactInWindow,
        unsigned int uDevice,
        RearrangeFlags rearrangeFlags)
{
  DirectUI::Value **v8; // rax
  DirectUI::Element *pAttachedElement; // rdx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v11; // rbx
  DirectUI::Element *v12; // rdi
  unsigned int ColorFromValue; // eax
  Geometry::CPoint v14; // [rsp+20h] [rbp-28h] BYREF
  CValuePtr svpBackground; // [rsp+50h] [rbp+8h] BYREF

  v8 = (DirectUI::Value **)CAppListTileRearrangeBehavior::_CalculateRearrangePoint(this, &v14);
  pAttachedElement = this->_pAttachedElement;
  svpBackground._pv = *v8;
  this->_ptContactAtLastMotion = (Geometry::CPoint)svpBackground._pv;
  if ( CAppListTileRearrangeBehavior::_ReplaceElementWithPlaceholder(this, pAttachedElement) >= 0 )
  {
    Value = DirectUI::Element::GetValue(this->_pAttachedElement, DirectUI::Element::BackgroundProp, 2, 0LL);
    svpBackground._pv = 0LL;
    v11 = Value;
    CValuePtr::Release(&svpBackground);
    v12 = this->_pAttachedElement;
    svpBackground._pv = v11;
    ColorFromValue = GetColorFromValue(v11);
    DirectUI::Element::SetBackgroundColor(v12, ColorFromValue | 0x99000000);
    CRearrangeBehavior::StartRearrange(this, ptContactInWindow, uDevice, rearrangeFlags);
    CValuePtr::Release(&svpBackground);
  }
}
