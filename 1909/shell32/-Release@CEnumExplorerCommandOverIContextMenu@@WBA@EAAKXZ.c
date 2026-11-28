/*
 * XREFs of ?Release@CEnumExplorerCommandOverIContextMenu@@WBA@EAAKXZ @ 0x18011A920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CEnumExplorerCommandOverIContextMenu::Release(__int64 a1)
{
  return CUICommandObject::Release((CUICommandObject *)(a1 - 16));
}
