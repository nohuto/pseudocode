/*
 * XREFs of ?SetQueryHelper@CQueryKnownGameList@@UEAAJPEAUIQueryHelper@KnownGameList@@@Z @ 0x18018DED0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryKnownGameList::SetQueryHelper(
        CQueryKnownGameList *this,
        KnownGameList::IQueryHelper *pIQueryHelper)
{
  KnownGameList::IQueryHelper *ptr; // rcx

  ptr = this->_spIQueryHelper.ptr_;
  if ( ptr != pIQueryHelper )
  {
    if ( pIQueryHelper )
    {
      pIQueryHelper->AddRef(pIQueryHelper);
      ptr = this->_spIQueryHelper.ptr_;
    }
    this->_spIQueryHelper.ptr_ = pIQueryHelper;
    if ( ptr )
      ptr->Release(ptr);
  }
  return 0LL;
}
