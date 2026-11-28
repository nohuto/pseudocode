/*
 * XREFs of Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb_____lambda_d996df4ae651642ba189a9f5cbef4ddb__&___ptr64_ @ 0x18042CBE0
 * Callers:
 *     CDCompBatchAnimationCallback_CreateInstance__lambda_d996df4ae651642ba189a9f5cbef4ddb___ @ 0x18042CA00 (CDCompBatchAnimationCallback_CreateInstance__lambda_d996df4ae651642ba189a9f5cbef4ddb___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1803069D4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompBatchAnimationCallback@@@WRL@Mi.c)
 */

Microsoft::WRL::ComPtr<CDCompBatchAnimationCallback<<lambda_d996df4ae651642ba189a9f5cbef4ddb> > > *__fastcall Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb_____lambda_d996df4ae651642ba189a9f5cbef4ddb______ptr64_(
        Microsoft::WRL::ComPtr<CDCompBatchAnimationCallback<<lambda_d996df4ae651642ba189a9f5cbef4ddb> > > *result,
        WindowArrangementView::TickPlaceModeIdleAnimation::__l34::<lambda_d996df4ae651642ba189a9f5cbef4ddb> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompBatchAnimationCallback> *v4; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompBatchAnimationCallback> *v5; // rbx
  WindowArrangementView *ptr; // rax

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompBatchAnimationCallback> *)operator new(0x30uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompBatchAnimationCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompBatchAnimationCallback>(v4);
    v5->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompBatchAnimationCallback>_vtbl *)CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::_vftable_;
    ptr = <args_0>->refHolder.ptr_;
    v5[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompBatchAnimationCallback>_vtbl *)<args_0>->refHolder.ptr_;
    if ( ptr )
      _InterlockedIncrement(&ptr->refcount_);
    *(_DWORD *)&v5[1].gap8 = 0;
    v5[1].refcount_ = 0;
    v5[2].__vftable = 0LL;
    *(_DWORD *)&v5[2].gap8 = 0;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = (CDCompBatchAnimationCallback<<lambda_d996df4ae651642ba189a9f5cbef4ddb> > *)v5;
  }
  return result;
}
