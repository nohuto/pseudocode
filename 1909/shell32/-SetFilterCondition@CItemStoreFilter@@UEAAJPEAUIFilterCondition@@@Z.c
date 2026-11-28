/*
 * XREFs of ?SetFilterCondition@CItemStoreFilter@@UEAAJPEAUIFilterCondition@@@Z @ 0x180101220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemStoreFilter::SetFilterCondition(CItemStoreFilter *this, IUnknown *a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  IUnknown_Set((IUnknown **)this + 10, a2);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  return 0LL;
}
