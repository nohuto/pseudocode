/*
 * XREFs of CDCompBatchAnimationCallback_CreateInstance__lambda_55e0f220ed6030f2589a6e9858a32f89___ @ 0x180306664
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180307120 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_55e0f220ed6030f2589a6e9858a32f89_____lambda_55e0f220ed6030f2589a6e9858a32f89__&___ptr64_ @ 0x18030684C (Microsoft--WRL--Details--Make_CDCompBatchAnimationCallback__lambda_55e0f220ed6030f2589a6e9858a32.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback_CreateInstance__lambda_55e0f220ed6030f2589a6e9858a32f89_(
        MultitaskingViewAnimationCoordinatorBase::BeginAnimation::__l2::<lambda_55e0f220ed6030f2589a6e9858a32f89> *callback,
        IDCompBatchAnimationCallback **ppCallback)
{
  CDCompBatchAnimationCallback<<lambda_55e0f220ed6030f2589a6e9858a32f89> > *ptr; // rbx
  unsigned int v5; // edi
  Microsoft::WRL::ComPtr<CDCompBatchAnimationCallback<<lambda_55e0f220ed6030f2589a6e9858a32f89> > > spCallback; // [rsp+30h] [rbp+8h] BYREF

  *ppCallback = 0LL;
  Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_55e0f220ed6030f2589a6e9858a32f89_____lambda_55e0f220ed6030f2589a6e9858a32f89______ptr64_(
    &spCallback,
    callback);
  ptr = spCallback.ptr_;
  v5 = spCallback.ptr_ == 0LL ? 0x8007000E : 0;
  if ( spCallback.ptr_ )
    v5 = spCallback.ptr_->QueryInterface(
           spCallback.ptr_,
           &GUID_53204493_9170_4f30_be0e_211392a4618e,
           (void **)ppCallback);
  if ( ptr )
    ptr->Release(ptr);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&callback->thisRefHolder);
  return v5;
}
