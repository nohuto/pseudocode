/*
 * XREFs of ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x180445020
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180448338 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1805349C8 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnKeyFocusMoved(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  struct DirectUI::Element *AncestorElement; // rax
  struct DirectUI::Element *v6; // rsi
  int v7; // ebp

  if ( a3 )
  {
    AncestorElement = _FindAncestorElement(a3, IndividualConflictTileElement::Class);
    v6 = AncestorElement;
    if ( AncestorElement )
    {
      v7 = *((_DWORD *)AncestorElement + 74);
      if ( *((_DWORD *)this + 105) != v7 )
      {
        if ( *((_DWORD *)this + 107) )
          IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile(this);
      }
      *((_DWORD *)this + 105) = v7;
      *((_BYTE *)this + 424) = DirectUI::Element::IsDescendent(*((DirectUI::Element **)v6 + 26), a3);
    }
  }
}
