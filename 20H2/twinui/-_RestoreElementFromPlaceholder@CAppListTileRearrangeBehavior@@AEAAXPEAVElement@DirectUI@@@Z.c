/*
 * XREFs of ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180280480
 * Callers:
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ @ 0x18027FB00 (-CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18027FB80 (-CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x18028057C (-_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(
        DirectUI::Element **this,
        struct DirectUI::Element *a2)
{
  int LayoutPos; // eax
  int v5; // eax
  int v6; // eax
  int Width; // eax
  int Height; // eax

  CAppListTileRearrangeBehavior::_SetElementLayered((CAppListTileRearrangeBehavior *)this, a2, 0);
  LayoutPos = DirectUI::Element::GetLayoutPos(this[18]);
  DirectUI::Element::SetLayoutPos(a2, LayoutPos);
  v5 = DirectUI::Element::GetX(this[18]);
  DirectUI::Element::SetX(a2, v5);
  v6 = DirectUI::Element::GetY(this[18]);
  DirectUI::Element::SetY(a2, v6);
  Width = DirectUI::Element::GetWidth(this[18]);
  DirectUI::Element::SetWidth(a2, Width);
  Height = DirectUI::Element::GetHeight(this[18]);
  DirectUI::Element::SetHeight(a2, Height);
  DirectUI::Element::Destroy(this[18], 0);
  this[18] = 0LL;
}
