/*
 * XREFs of ?Load@CColumnList@@UEAAJPEAUIStream@@@Z @ 0x1803EFE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CColumnList::Load(struct _DSA **this, struct IStream *a2)
{
  return LoadNoPtrDSAFromStream<CColumnList::ALCOLINFO>(a2, this + 2);
}
