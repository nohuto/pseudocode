/*
 * XREFs of ?OnKeyFocusMoved@CMetadataElement@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x18037C530
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireDelayedInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@@Z @ 0x18037C708 (-_FireDelayedInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@@Z.c)
 */

void __fastcall CMetadataElement::OnKeyFocusMoved(
        CMetadataElement *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  BOOL v6; // edi

  v6 = a2 == this || DirectUI::Element::IsDescendent(this, a2);
  if ( (a3 == this || DirectUI::Element::IsDescendent(this, a3)) && !v6 && !*((_QWORD *)this + 30) )
    CMetadataElement::_FireDelayedInteractionEvent(this);
  DirectUI::Element::OnKeyFocusMoved(this, a2, a3);
}
