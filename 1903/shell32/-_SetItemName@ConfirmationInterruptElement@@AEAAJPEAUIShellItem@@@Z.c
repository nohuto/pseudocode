/*
 * XREFs of ?_SetItemName@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x1802E4B30
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1802DF288 (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConfirmationInterruptElement::_SetItemName(
        ConfirmationInterruptElement *this,
        struct IShellItem *a2)
{
  const struct DirectUI::PropertyInfo *v4; // rdi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax

  v4 = DirectUI::Element::ContentProp();
  v5 = StrToID(L"eltItemName");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  return SetElementPropertyPathFromItem(Descendent, v4, a2, SIGDN_PARENTRELATIVEEDITING);
}
