/*
 * XREFs of ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180294590
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802949C8 (-_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPo.c)
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x180294B34 (-_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPoint@Geometry@@@.c)
 *     ?_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180295094 (-_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180414344 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     ?DUI_TransformLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z @ 0x1804145FC (-DUI_TransformLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::MoveRearrange(
        CAppListTileRearrangeBehavior *this,
        const struct tagPOINT *a2,
        char a3)
{
  DirectUI::Element *v3; // rbp
  struct tagPOINT v7; // rax
  int v8; // ebx
  int v9; // edi
  __int64 Location; // rax
  int v11; // edi
  struct tagPOINT v12; // rax
  __int64 v13; // rdx
  const struct Geometry::CPoint *v14; // rdx
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+78h] [rbp+20h] BYREF
  int v17; // [rsp+7Ch] [rbp+24h]

  v3 = (DirectUI::Element *)*((_QWORD *)this + 5);
  v7 = CAppListTileRearrangeBehavior::_CalculateRearrangePoint(this, (const struct Geometry::CPoint *)&v16);
  v9 = *(_DWORD *)(*(_QWORD *)&v7 + 4LL);
  LODWORD(v15) = *(_DWORD *)v7.x;
  v8 = v15;
  HIDWORD(v15) = v9;
  Location = DUI_GetLocation(v3, 1LL);
  v11 = v9 - *((_DWORD *)this + 40);
  v16 = Location + v8 - *((_DWORD *)this + 39);
  v17 = v11 + HIDWORD(Location);
  *(_QWORD *)((char *)this + 156) = v15;
  v12 = CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(
          this,
          (const struct Geometry::CPoint *)&v15);
  v15 = DUI_TransformLocation(v3, v13, *(unsigned int *)v12.x, *(unsigned int *)(*(_QWORD *)&v12 + 4LL), 1);
  if ( (int)DirectUI::Element::SetX(v3, v15) >= 0 )
    DirectUI::Element::SetY(v3, HIDWORD(v15));
  CAppListTileRearrangeBehavior::_UpdatePlaceholderPosition(this, v14);
  CRearrangeBehavior::MoveRearrange(this, a2, a3);
}
