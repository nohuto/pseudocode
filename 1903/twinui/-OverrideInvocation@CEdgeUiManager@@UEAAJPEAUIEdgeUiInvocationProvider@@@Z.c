/*
 * XREFs of ?OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z @ 0x1801F5BE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::OverrideInvocation(
        CEdgeUiManager *this,
        IEdgeUiInvocationProvider *pInvocationProvider)
{
  IEdgeUiInvocationProvider *ptr; // rcx

  ptr = (IEdgeUiInvocationProvider *)this->_rgInvokers[2].ptr_;
  if ( ptr != pInvocationProvider )
  {
    if ( pInvocationProvider )
    {
      pInvocationProvider->AddRef(pInvocationProvider);
      ptr = (IEdgeUiInvocationProvider *)this->_rgInvokers[2].ptr_;
    }
    this->_rgInvokers[2].ptr_ = pInvocationProvider;
    if ( ptr )
      ptr->Release(ptr);
  }
  return 0LL;
}
