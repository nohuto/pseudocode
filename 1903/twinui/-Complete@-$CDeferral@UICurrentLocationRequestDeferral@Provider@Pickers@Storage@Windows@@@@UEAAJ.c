/*
 * XREFs of ?Complete@?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@UEAAJXZ @ 0x180327230
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Complete(
        CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral> *this)
{
  CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *ptr; // rbx
  __int64 result; // rax

  ptr = this->_spRequest.ptr_;
  if ( ptr->_fCompleted )
    return 2147500037LL;
  result = ((__int64 (__fastcall *)(CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *))ptr->v_OnCompleted)(this->_spRequest.ptr_);
  if ( (int)result >= 0 )
    ptr->_fCompleted = 1;
  return result;
}
