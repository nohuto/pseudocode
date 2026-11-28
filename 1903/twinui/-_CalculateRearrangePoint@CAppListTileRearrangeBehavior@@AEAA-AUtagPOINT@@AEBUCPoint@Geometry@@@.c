/*
 * XREFs of ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802B1190
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802B0C20 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802B0E80 (-StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x18042F204 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 */

tagPOINT __fastcall CAppListTileRearrangeBehavior::_CalculateRearrangePoint(
        CAppListTileRearrangeBehavior *this,
        Geometry::CPoint *ptContactInWindow,
        const struct tagPOINT *a3)
{
  DirectUI::Element *pAttachedElement; // rbx
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v7; // rdi
  struct DirectUI::Element *TopLevel; // rax
  unsigned __int64 ElementExtent; // rax
  int x; // ecx
  int y; // ecx
  unsigned __int64 v12; // rax
  Geometry::CPoint ptRearrangingContactInParentSpace; // [rsp+40h] [rbp+8h] BYREF
  Geometry::CPoint ptBoundedContact; // [rsp+48h] [rbp+10h]

  pAttachedElement = this->_pAttachedElement;
  Parent = DirectUI::Element::GetParent(pAttachedElement);
  ptRearrangingContactInParentSpace.x = 0;
  ptRearrangingContactInParentSpace.y = 0;
  v7 = Parent;
  TopLevel = DirectUI::Element::GetTopLevel(pAttachedElement);
  DirectUI::Element::MapElementPoint(v7, TopLevel, a3, &ptRearrangingContactInParentSpace);
  ElementExtent = (unsigned __int64)DUI_GetElementExtent(v7);
  x = ptRearrangingContactInParentSpace.x;
  if ( ptRearrangingContactInParentSpace.x >= 0 )
  {
    if ( ptRearrangingContactInParentSpace.x > (int)ElementExtent )
      x = ElementExtent;
    ptBoundedContact.x = x;
  }
  else
  {
    ptBoundedContact.x = 0;
  }
  y = ptRearrangingContactInParentSpace.y;
  if ( ptRearrangingContactInParentSpace.y >= 0 )
  {
    v12 = HIDWORD(ElementExtent);
    if ( ptRearrangingContactInParentSpace.y > (int)v12 )
      y = v12;
    ptBoundedContact.y = y;
  }
  else
  {
    ptBoundedContact.y = 0;
  }
  *ptContactInWindow = ptBoundedContact;
  return (tagPOINT)ptContactInWindow;
}
