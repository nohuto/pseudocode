/*
 * XREFs of ?GetVertical@CPreviewThumbnail@@QEAA_NXZ @ 0x1800181B8
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x180017AF0 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x180017F20 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CPreviewThumbnail::GetVertical(CPreviewThumbnail *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, CPreviewThumbnail::VerticalProp, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
