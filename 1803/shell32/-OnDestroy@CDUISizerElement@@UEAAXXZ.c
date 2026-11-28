/*
 * XREFs of ?OnDestroy@CDUISizerElement@@UEAAXXZ @ 0x18006D8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopListening@CDUISizerElement@@AEAAXXZ @ 0x18006DF98 (-_StopListening@CDUISizerElement@@AEAAXXZ.c)
 */

void __fastcall CDUISizerElement::OnDestroy(CDUISizerElement *this)
{
  CDUISizerElement::_StopListening(this);
  DirectUI::Element::OnDestroy(this);
}
