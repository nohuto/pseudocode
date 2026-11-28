/*
 * XREFs of ?Release@CUICommand@@UEAAKXZ @ 0x180101240
 * Callers:
 *     ?Release@CUICommand@@WBI@EAAKXZ @ 0x1801249C0 (-Release@CUICommand@@WBI@EAAKXZ.c)
 *     ?Release@CUICommand@@WCI@EAAKXZ @ 0x1801249D0 (-Release@CUICommand@@WCI@EAAKXZ.c)
 *     ?Release@CUICommand@@WDA@EAAKXZ @ 0x1801249E0 (-Release@CUICommand@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CUICommand::Release(CUICommand *this)
{
  return CUIElement::Release(this);
}
