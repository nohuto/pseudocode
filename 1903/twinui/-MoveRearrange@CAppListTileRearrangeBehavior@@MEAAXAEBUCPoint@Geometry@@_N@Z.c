/*
 * XREFs of ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802B0C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802B1038 (-_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPo.c)
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802B1190 (-_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPoint@Geometry@@@.c)
 *     ?_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x1802B16EC (-_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18042F3A4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::MoveRearrange(
        CAppListTileRearrangeBehavior *this,
        const Geometry::CPoint *ptContactInWindow,
        bool fSendEvent)
{
  DirectUI::Element *pAttachedElement; // rbp
  tagPOINT v7; // rax
  int x; // ebx
  int v9; // edi
  DUI_COORDINATES_SYSTEM v10; // edx
  tagPOINT Location; // rax
  int v12; // edi
  tagPOINT v13; // rax
  int v14; // ebx
  const Geometry::CPoint *v15; // rdx
  Geometry::CPoint ptRearrangeContact; // [rsp+50h] [rbp+8h] BYREF
  Geometry::CPoint ptCurrent; // [rsp+68h] [rbp+20h] BYREF

  pAttachedElement = this->_pAttachedElement;
  v7 = CAppListTileRearrangeBehavior::_CalculateRearrangePoint(this, &ptCurrent);
  v9 = *(_DWORD *)(*(_QWORD *)&v7 + 4LL);
  ptRearrangeContact.x = *(_DWORD *)v7.x;
  x = ptRearrangeContact.x;
  ptRearrangeContact.y = v9;
  Location = DUI_GetLocation(pAttachedElement, v10);
  v12 = v9 - this->_ptContactAtLastMotion.y;
  ptCurrent.x = Location.x + x - this->_ptContactAtLastMotion.x;
  ptCurrent.y = v12 + Location.y;
  this->_ptContactAtLastMotion = ptRearrangeContact;
  v13 = CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(this, &ptRearrangeContact);
  v14 = *(_DWORD *)(*(_QWORD *)&v13 + 4LL);
  if ( (int)DirectUI::Element::SetX(pAttachedElement, *(_DWORD *)v13.x) >= 0 )
    DirectUI::Element::SetY(pAttachedElement, v14);
  CAppListTileRearrangeBehavior::_UpdatePlaceholderPosition(this, v15);
  CRearrangeBehavior::MoveRearrange(this, ptContactInWindow, fSendEvent);
}
