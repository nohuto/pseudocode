/*
 * XREFs of ?Save@CColumnList@@UEAAJPEAUIStream@@H@Z @ 0x1803EFF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CColumnList::Save(HDSA *this, struct IStream *a2)
{
  return SaveNoPtrDSAToStream<CColumnList::ALCOLINFO>(a2, this + 2);
}
