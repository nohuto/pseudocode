/*
 * XREFs of ?GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x18002A084
 * Callers:
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x180029E3C (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x180029EE0 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnail::GetMaxThumbSize(CPreviewThumbnail *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, CPreviewThumbnail::MaxThumbSizeProp, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
