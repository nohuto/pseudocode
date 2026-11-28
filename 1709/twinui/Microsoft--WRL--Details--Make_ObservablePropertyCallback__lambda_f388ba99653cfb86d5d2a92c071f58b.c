/*
 * XREFs of Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb__&___ptr64_void_____ptr64_&___ptr64_ @ 0x1802F2948
 * Callers:
 *     ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_f388ba99653cfb86d5d2a92c071f58bb___ @ 0x1802F2880 (ObservableProperty_Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_s.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7E1C (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIObservablePropertyCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x18015EEC0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIObservablePropertyCallback@@@WRL@Mic.c)
 *     _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ @ 0x1804577E8 (_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_--_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_.c)
 */

Microsoft::WRL::ComPtr<ObservablePropertyCallback<<lambda_f388ba99653cfb86d5d2a92c071f58bb> > > *__fastcall Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb______ptr64_void_____ptr64_____ptr64_(
        Microsoft::WRL::ComPtr<ObservablePropertyCallback<<lambda_f388ba99653cfb86d5d2a92c071f58bb> > > *result,
        SwitchItemFilteredCollection::_RegisterItemForTitleChanges::__l4::<lambda_f388ba99653cfb86d5d2a92c071f58bb> *<args_0>,
        void **<args_1>)
{
  void *v5; // rbx
  __int64 v6; // rsi
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CSwitchItemGrid> > *v7; // rax
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CSwitchItemGrid> > *v8; // rdi
  CDragVisual::Hide::__l5::<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> __that; // [rsp+20h] [rbp-18h] BYREF

  result->ptr_ = 0LL;
  v5 = operator new(0x28uLL, &std::nothrow);
  if ( v5 )
  {
    v6 = (__int64)*<args_1>;
    lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_(&__that);
    v8 = v7;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback> *)v5);
    *(_QWORD *)v5 = ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb___::_vftable_;
    lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_((const CDragVisual::Hide::__l5::<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> *)v5 + 1);
    *((_QWORD *)v5 + 4) = v6;
    Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease(v8);
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = (ObservablePropertyCallback<<lambda_f388ba99653cfb86d5d2a92c071f58bb> > *)v5;
  }
  return result;
}
