/*
 * XREFs of ?Release@CUICommand@@UEAAKXZ @ 0x1801071C0
 * Callers:
 *     ?Release@CUICommand@@WBI@EAAKXZ @ 0x18012DF90 (-Release@CUICommand@@WBI@EAAKXZ.c)
 *     ?Release@CUICommand@@WCI@EAAKXZ @ 0x18012DFA0 (-Release@CUICommand@@WCI@EAAKXZ.c)
 *     ?Release@CUICommand@@WDA@EAAKXZ @ 0x18012DFB0 (-Release@CUICommand@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CUICommand::Release(CUICommand *this)
{
  return CUIElement::Release(this);
}
