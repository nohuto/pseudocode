/*
 * XREFs of CDCompBatchAnimationCallback_CreateInstance__lambda_680d25732f4a5b7ac65d28113c2a0803___ @ 0x18042C964
 * Callers:
 *     ?CancelPlacement@WindowArrangementView@@UEAAJXZ @ 0x18042DA00 (-CancelPlacement@WindowArrangementView@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803_____lambda_680d25732f4a5b7ac65d28113c2a0803__&___ptr64_ @ 0x18042CB50 (Microsoft--WRL--Details--Make_CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180463910 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback_CreateInstance__lambda_680d25732f4a5b7ac65d28113c2a0803_(
        WindowArrangementView::CancelPlacement::__l2::<lambda_680d25732f4a5b7ac65d28113c2a0803> callback,
        IDCompBatchAnimationCallback **ppCallback)
{
  CDCompBatchAnimationCallback<<lambda_680d25732f4a5b7ac65d28113c2a0803> > *ptr; // rbx
  unsigned int v5; // edi
  Microsoft::WRL::ComPtr<CDCompBatchAnimationCallback<<lambda_680d25732f4a5b7ac65d28113c2a0803> > > spCallback; // [rsp+30h] [rbp+8h] BYREF

  *ppCallback = 0LL;
  Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803_____lambda_680d25732f4a5b7ac65d28113c2a0803______ptr64_(
    &spCallback,
    (WindowArrangementView::CancelPlacement::__l2::<lambda_680d25732f4a5b7ac65d28113c2a0803> *)callback.refHolder.ptr_);
  ptr = spCallback.ptr_;
  v5 = spCallback.ptr_ == 0LL ? 0x8007000E : 0;
  if ( spCallback.ptr_ )
    v5 = spCallback.ptr_->QueryInterface(
           spCallback.ptr_,
           &GUID_53204493_9170_4f30_be0e_211392a4618e,
           (void **)ppCallback);
  if ( ptr )
    ptr->Release(ptr);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)callback.refHolder.ptr_);
  return v5;
}
