/*
 * XREFs of ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802B1038
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802B0C20 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x18042F204 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18042F3A4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

tagPOINT __fastcall CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(
        CAppListTileRearrangeBehavior *this,
        Geometry::CPoint *ptUnadjustedNewPosition,
        Geometry::CPoint *a3)
{
  DirectUI::Element *pAttachedElement; // rsi
  int cx; // ebx
  DirectUI::Element *Parent; // rax
  int left; // r14d
  DUI_COORDINATES_SYSTEM v9; // edx
  int v10; // edi
  int right; // ecx
  bool fIsTouchRearrange; // al
  int x; // esi
  int v14; // r14d
  int v15; // r15d
  int y; // edi
  tagPOINT Location; // rax
  DirectUI::Element *peReorderPlaceholder; // rcx
  int v19; // ebx
  DUI_COORDINATES_SYSTEM v20; // edx
  tagPOINT v21; // rax
  bool v22; // dl
  bool v23; // al
  DirectUI::Element *pe; // [rsp+20h] [rbp-28h]
  tagRECT rcHorizontalClipAllowance; // [rsp+28h] [rbp-20h]
  Geometry::CPoint ptNewPosition; // [rsp+90h] [rbp+48h]
  tagPOINT ptCurrent; // [rsp+98h] [rbp+50h] BYREF
  tagSIZE sizeParent; // [rsp+A0h] [rbp+58h]
  tagSIZE sizeElement; // [rsp+A8h] [rbp+60h]

  pAttachedElement = this->_pAttachedElement;
  ptNewPosition = *a3;
  pe = pAttachedElement;
  sizeElement = DUI_GetElementExtent(pAttachedElement);
  cx = sizeElement.cx;
  Parent = DirectUI::Element::GetParent(pAttachedElement);
  left = 0;
  sizeParent = DUI_GetElementExtent(Parent);
  v10 = sizeParent.cx;
  right = 0;
  fIsTouchRearrange = this->_fIsTouchRearrange;
  if ( fIsTouchRearrange )
  {
    ptCurrent = 0LL;
    rcHorizontalClipAllowance = *DirectUI::Element::GetPadding(pAttachedElement, (struct DirectUI::Value **)&ptCurrent);
    CValuePtr::Release((CValuePtr *)&ptCurrent);
    fIsTouchRearrange = this->_fIsTouchRearrange;
    right = rcHorizontalClipAllowance.right;
    left = rcHorizontalClipAllowance.left;
  }
  x = ptNewPosition.x;
  v14 = -left;
  v15 = right - cx + v10;
  if ( ptNewPosition.x >= v14 )
  {
    if ( ptNewPosition.x > v15 )
    {
      x = right - cx + v10;
      ptNewPosition.x = x;
    }
  }
  else
  {
    x = v14;
    ptNewPosition.x = v14;
  }
  y = ptNewPosition.y;
  if ( ptNewPosition.y >= 0 )
  {
    if ( ptNewPosition.y > sizeParent.cy - sizeElement.cy )
    {
      y = sizeParent.cy - sizeElement.cy;
      ptNewPosition.y = sizeParent.cy - sizeElement.cy;
    }
  }
  else
  {
    y = 0;
    ptNewPosition.y = 0;
  }
  if ( fIsTouchRearrange )
  {
    Location = DUI_GetLocation(pe, v9);
    peReorderPlaceholder = this->_peReorderPlaceholder;
    v19 = Location.x;
    ptCurrent = Location;
    v21 = DUI_GetLocation(peReorderPlaceholder, v20);
    v22 = v19 == v14 || v19 == v15;
    v23 = ptCurrent.y == v21.y;
    if ( v22 )
    {
      if ( ptCurrent.y != v21.y )
      {
LABEL_23:
        ptNewPosition.x = v19;
        goto LABEL_24;
      }
      if ( y != ptCurrent.y && x != v19 )
        v23 = 0;
    }
    else
    {
      ptNewPosition.y = ptCurrent.y;
    }
    if ( !v23 )
      goto LABEL_23;
  }
LABEL_24:
  *ptUnadjustedNewPosition = ptNewPosition;
  return (tagPOINT)ptUnadjustedNewPosition;
}
