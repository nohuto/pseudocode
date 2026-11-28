/*
 * XREFs of ?GetFilterCondition@CItemStoreFilter@@UEAAJPEAPEAUIFilterCondition@@@Z @ 0x1800C4900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemStoreFilter::GetFilterCondition(CItemStoreFilter *this, IUnknown **a2)
{
  *a2 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  IUnknown_Set(a2, *((IUnknown **)this + 10));
  ReleaseSRWLockShared((PSRWLOCK)this + 4);
  return *a2 == 0LL ? 0x80004002 : 0;
}
