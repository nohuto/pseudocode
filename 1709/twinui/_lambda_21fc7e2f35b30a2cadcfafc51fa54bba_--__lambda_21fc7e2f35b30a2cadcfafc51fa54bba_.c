/*
 * XREFs of _lambda_21fc7e2f35b30a2cadcfafc51fa54bba_::__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_ @ 0x180363180
 * Callers:
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483____::_1_::dtor$2 @ 0x180362877 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequest_ea_180362877.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x180363CF8 (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_21fc7e2f35b30a2cadcfafc51fa54bba_::__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_(
        Microsoft::WRL::ComPtr<CFileUpdateRequest> *a1)
{
  CFileUpdateRequest *ptr; // rcx
  unsigned int result; // eax
  CFileUpdateRequest *v4; // rcx

  ptr = a1[4].ptr_;
  if ( ptr )
  {
    a1[4].ptr_ = 0LL;
    ptr->Release(ptr);
  }
  result = Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(a1 + 3);
  v4 = a1->ptr_;
  if ( a1->ptr_ )
  {
    a1->ptr_ = 0LL;
    return v4->Release(v4);
  }
  return result;
}
