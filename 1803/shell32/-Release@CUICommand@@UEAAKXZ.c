/*
 * XREFs of ?Release@CUICommand@@UEAAKXZ @ 0x1800C71B0
 * Callers:
 *     ?Release@CUICommand@@WBI@EAAKXZ @ 0x1800EEA00 (-Release@CUICommand@@WBI@EAAKXZ.c)
 *     ?Release@CUICommand@@WCI@EAAKXZ @ 0x1800EEA10 (-Release@CUICommand@@WCI@EAAKXZ.c)
 *     ?Release@CUICommand@@WDA@EAAKXZ @ 0x1800EEA20 (-Release@CUICommand@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CUICommand::Release(CUICommand *this)
{
  return CUIElement::Release(this);
}
