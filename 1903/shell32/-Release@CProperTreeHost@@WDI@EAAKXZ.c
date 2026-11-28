/*
 * XREFs of ?Release@CProperTreeHost@@WDI@EAAKXZ @ 0x1801225A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::Release(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 56), a2);
}
