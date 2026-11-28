/*
 * XREFs of ?QueryContinue@CPublishedItemsService@@UEAAJXZ @ 0x1803AE6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPublishedItemsService::QueryContinue(CPublishedItemsService *this)
{
  return *((_QWORD *)this - 2) == 0LL;
}
