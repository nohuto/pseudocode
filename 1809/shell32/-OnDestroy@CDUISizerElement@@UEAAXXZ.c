/*
 * XREFs of ?OnDestroy@CDUISizerElement@@UEAAXXZ @ 0x1801064D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopListening@CDUISizerElement@@AEAAXXZ @ 0x1801064F8 (-_StopListening@CDUISizerElement@@AEAAXXZ.c)
 */

void __fastcall CDUISizerElement::OnDestroy(CDUISizerElement *this)
{
  CDUISizerElement::_StopListening(this);
  DirectUI::Element::OnDestroy(this);
}
