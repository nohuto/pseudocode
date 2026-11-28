/*
 * XREFs of ?OnAttach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802B0D00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802A6D80 (-OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CAppListTileRearrangeBehavior::OnAttach(CAppListTileRearrangeBehavior *this, DirectUI::Element *pe)
{
  int v3; // ebx
  HGADGET DisplayNode; // rax

  v3 = CRearrangeBehavior::OnAttach(this, pe);
  if ( v3 >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(this->_pAttachedElement);
    SetGadgetStyle(DisplayNode, 0x2000LL, 0x2000LL);
  }
  return (unsigned int)v3;
}
