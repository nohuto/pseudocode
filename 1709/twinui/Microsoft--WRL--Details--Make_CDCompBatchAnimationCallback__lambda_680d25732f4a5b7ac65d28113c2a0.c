/*
 * XREFs of Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803_____lambda_680d25732f4a5b7ac65d28113c2a0803__&___ptr64_ @ 0x18042CB50
 * Callers:
 *     CDCompBatchAnimationCallback_CreateInstance__lambda_680d25732f4a5b7ac65d28113c2a0803___ @ 0x18042C964 (CDCompBatchAnimationCallback_CreateInstance__lambda_680d25732f4a5b7ac65d28113c2a0803___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1803069D4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompBatchAnimationCallback@@@WRL@Mi.c)
 */

Microsoft::WRL::ComPtr<CDCompBatchAnimationCallback<<lambda_680d25732f4a5b7ac65d28113c2a0803> > > *__fastcall Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803_____lambda_680d25732f4a5b7ac65d28113c2a0803______ptr64_(
        Microsoft::WRL::ComPtr<CDCompBatchAnimationCallback<<lambda_680d25732f4a5b7ac65d28113c2a0803> > > *result,
        WindowArrangementView::CancelPlacement::__l2::<lambda_680d25732f4a5b7ac65d28113c2a0803> *<args_0>)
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
    v5->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompBatchAnimationCallback>_vtbl *)CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::_vftable_;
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
    result->ptr_ = (CDCompBatchAnimationCallback<<lambda_680d25732f4a5b7ac65d28113c2a0803> > *)v5;
  }
  return result;
}
