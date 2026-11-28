/*
 * XREFs of CDCompBatchAnimationCallback_CreateInstance__lambda_d996df4ae651642ba189a9f5cbef4ddb___ @ 0x18042CA00
 * Callers:
 *     ?TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ @ 0x1804309C8 (-TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb_____lambda_d996df4ae651642ba189a9f5cbef4ddb__&___ptr64_ @ 0x18042CBE0 (Microsoft--WRL--Details--Make_CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180463910 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback_CreateInstance__lambda_d996df4ae651642ba189a9f5cbef4ddb_(
        WindowArrangementView::TickPlaceModeIdleAnimation::__l34::<lambda_d996df4ae651642ba189a9f5cbef4ddb> callback,
        IDCompBatchAnimationCallback **ppCallback)
{
  CDCompBatchAnimationCallback<<lambda_d996df4ae651642ba189a9f5cbef4ddb> > *ptr; // rbx
  unsigned int v5; // edi
  Microsoft::WRL::ComPtr<CDCompBatchAnimationCallback<<lambda_d996df4ae651642ba189a9f5cbef4ddb> > > spCallback; // [rsp+30h] [rbp+8h] BYREF

  *ppCallback = 0LL;
  Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb_____lambda_d996df4ae651642ba189a9f5cbef4ddb______ptr64_(
    &spCallback,
    (WindowArrangementView::TickPlaceModeIdleAnimation::__l34::<lambda_d996df4ae651642ba189a9f5cbef4ddb> *)callback.refHolder.ptr_);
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
