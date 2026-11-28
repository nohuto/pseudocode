/*
 * XREFs of ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x18010960C
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180090E80 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800E5810 (-SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::SetInitialSize(CDUISizerElement *this, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v5; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v5 = DirectUI::Element::SetValue(this, (const struct DirectUI::PropertyInfo *)&off_18056CF98, 1, Int);
  DirectUI::Value::Release(v4);
  return v5;
}
