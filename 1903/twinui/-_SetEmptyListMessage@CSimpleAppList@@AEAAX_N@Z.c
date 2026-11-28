/*
 * XREFs of ?_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z @ 0x1802AAFB4
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802AA49C (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18042F638 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

void __fastcall CSimpleAppList::_SetEmptyListMessage(CSimpleAppList *this, bool fShow)
{
  DirectUI::Element *peEmptyListMessage; // rcx
  DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::Element *AncestorElement; // rax
  DirectUI::Element *v6; // rbx

  peEmptyListMessage = this->_peEmptyListMessage;
  if ( peEmptyListMessage && !this->_fEmptyListMessageVisible )
  {
    this->_fEmptyListMessageVisible = 1;
    DirectUI::Element::SetVisible(peEmptyListMessage, 1);
    DirectUI::Element::SetLayoutPos(this->_peEmptyListMessage, 1);
    ClassInfoPtr = (DirectUI::IClassInfo *)DirectUI::TouchScrollViewer::GetClassInfoPtr();
    AncestorElement = _FindAncestorElement(this, ClassInfoPtr);
    v6 = AncestorElement;
    if ( AncestorElement )
    {
      DirectUI::Element::SetVisible(AncestorElement, 0);
      DirectUI::Element::SetLayoutPos(v6, -3);
    }
  }
}
