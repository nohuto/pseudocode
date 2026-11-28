/*
 * XREFs of ?AddRef@CSearchPageText@@WBI@EAAKXZ @ 0x18012C310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchPageText::AddRef(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 24), a2);
}
