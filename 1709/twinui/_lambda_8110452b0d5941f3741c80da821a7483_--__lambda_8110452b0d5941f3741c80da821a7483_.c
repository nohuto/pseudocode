/*
 * XREFs of _lambda_8110452b0d5941f3741c80da821a7483_::__lambda_8110452b0d5941f3741c80da821a7483_ @ 0x1803631CC
 * Callers:
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483____::_1_::dtor$0 @ 0x18036285F (_STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequestedEventArgs__.c)
 *     _CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor$4 @ 0x180364021 (_CCachedFileUpdaterUI--OnUpdateRequested_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x180363CF8 (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_8110452b0d5941f3741c80da821a7483_::__lambda_8110452b0d5941f3741c80da821a7483_(
        Microsoft::WRL::ComPtr<CFileUpdateRequest> *a1)
{
  unsigned int result; // eax
  CFileUpdateRequest *ptr; // rcx

  result = Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(a1 + 3);
  ptr = a1->ptr_;
  if ( a1->ptr_ )
  {
    a1->ptr_ = 0LL;
    return ptr->Release(ptr);
  }
  return result;
}
