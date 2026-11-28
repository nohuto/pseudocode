/*
 * XREFs of ?SetQueryHelper@CQueryKnownGameList@@UEAAJPEAUIQueryHelper@KnownGameList@@@Z @ 0x1801D8520
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryKnownGameList::SetQueryHelper(
        CQueryKnownGameList *this,
        KnownGameList::IQueryHelper *pIQueryHelper)
{
  KnownGameList::IQueryHelper *ptr; // rcx

  if ( this->_spIQueryHelper.ptr_ != pIQueryHelper )
  {
    if ( pIQueryHelper )
      pIQueryHelper->AddRef(pIQueryHelper);
    ptr = this->_spIQueryHelper.ptr_;
    this->_spIQueryHelper.ptr_ = pIQueryHelper;
    if ( ptr )
      ptr->Release(ptr);
  }
  return 0LL;
}
