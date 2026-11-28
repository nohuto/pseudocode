/*
 * XREFs of ?AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ @ 0x18012A000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedUsersFilesDescription::AddRef(__int64 a1)
{
  return CCommandStoreShimBase::AddRef((CCommandStoreShimBase *)(a1 - 8));
}
