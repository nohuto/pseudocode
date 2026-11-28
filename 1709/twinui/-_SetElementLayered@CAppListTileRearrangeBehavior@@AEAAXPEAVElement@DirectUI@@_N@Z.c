/*
 * XREFs of ?_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1802C0804
 * Callers:
 *     ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802C05C8 (-_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802C0750 (-_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x18048DEA8 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::_SetElementLayered(
        CAppListTileRearrangeBehavior *this,
        DirectUI::Element *pe,
        bool fLayered)
{
  HGADGET DisplayNode; // rax
  HGADGET v5; // rax
  HGADGET v6; // rax
  HGADGET v7; // rax

  if ( fLayered )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(pe);
    AddLayeredRef(DisplayNode);
    DUI_SetGadgetZOrder(pe, 7u);
    v5 = DirectUI::Element::GetDisplayNode(pe);
    SetGadgetFlags(v5, 32LL, 32LL);
  }
  else
  {
    v6 = DirectUI::Element::GetDisplayNode(pe);
    SetGadgetFlags(v6, 0LL, 32LL);
    DUI_SetGadgetZOrder(pe, 1u);
    v7 = DirectUI::Element::GetDisplayNode(pe);
    ReleaseLayeredRef(v7);
  }
}
