/*
 * XREFs of ?ClearHistory@CSearchPaneBrokerWrapper@@UEAAJXZ @ 0x180375ED0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::ClearHistory(CSearchPaneBrokerWrapper *this)
{
  ISearchControlBroker *ptr; // rcx
  __int64 result; // rax

  ptr = this->_spImplementation.ptr_;
  result = 0LL;
  if ( ptr )
    return ((__int64 (__fastcall *)(ISearchControlBroker *))ptr->ClearHistory)(ptr);
  return result;
}
