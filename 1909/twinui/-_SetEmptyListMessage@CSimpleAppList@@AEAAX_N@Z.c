/*
 * XREFs of ?_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z @ 0x1802A9E04
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802A92EC (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x180434948 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

void __fastcall CSimpleAppList::_SetEmptyListMessage(CSimpleAppList *this)
{
  DirectUI::Element *v2; // rcx
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::Element *AncestorElement; // rax
  DirectUI::Element *v5; // rbx

  v2 = (DirectUI::Element *)*((_QWORD *)this + 26);
  if ( v2 && !*((_BYTE *)this + 240) )
  {
    *((_BYTE *)this + 240) = 1;
    DirectUI::Element::SetVisible(v2, 1);
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 26), 1);
    ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::TouchScrollViewer::GetClassInfoPtr();
    AncestorElement = _FindAncestorElement(this, ClassInfoPtr);
    v5 = AncestorElement;
    if ( AncestorElement )
    {
      DirectUI::Element::SetVisible(AncestorElement, 0);
      DirectUI::Element::SetLayoutPos(v5, -3);
    }
  }
}
