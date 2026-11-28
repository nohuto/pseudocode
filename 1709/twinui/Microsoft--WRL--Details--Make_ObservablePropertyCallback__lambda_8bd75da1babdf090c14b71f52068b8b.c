/*
 * XREFs of Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_8bd75da1babdf090c14b71f52068b8be_____lambda_8bd75da1babdf090c14b71f52068b8be__&___ptr64_void_____ptr64_&___ptr64_ @ 0x180302AE4
 * Callers:
 *     ObservableProperty_bool_::AddListener__lambda_8bd75da1babdf090c14b71f52068b8be___ @ 0x1803027AC (ObservableProperty_bool_--AddListener__lambda_8bd75da1babdf090c14b71f52068b8be___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIObservablePropertyCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x18015EEC0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIObservablePropertyCallback@@@WRL@Mic.c)
 */

Microsoft::WRL::ComPtr<ObservablePropertyCallback<<lambda_8bd75da1babdf090c14b71f52068b8be> > > *__fastcall Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_8bd75da1babdf090c14b71f52068b8be_____lambda_8bd75da1babdf090c14b71f52068b8be______ptr64_void_____ptr64_____ptr64_(
        Microsoft::WRL::ComPtr<ObservablePropertyCallback<<lambda_8bd75da1babdf090c14b71f52068b8be> > > *result,
        CVirtualDesktopItemElement::RuntimeClassInitialize::__l2::<lambda_8bd75da1babdf090c14b71f52068b8be> *<args_0>,
        void **<args_1>)
{
  void *v6; // rdi
  IAppLayoutItem *ptr; // rbx
  __int64 v8; // rsi
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+30h] [rbp+8h] BYREF

  result->ptr_ = 0LL;
  v6 = operator new(0x20uLL, &std::nothrow);
  if ( v6 )
  {
    ptr = (IAppLayoutItem *)<args_0>->spWeakRefThis.ptr_;
    v10.ptr_ = ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
    v8 = (__int64)*<args_1>;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback> *)v6);
    *(_QWORD *)v6 = ObservablePropertyCallback__lambda_8bd75da1babdf090c14b71f52068b8be___::_vftable_;
    *((_QWORD *)v6 + 2) = ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)v6 + 2);
    *((_QWORD *)v6 + 3) = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v10);
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = (ObservablePropertyCallback<<lambda_8bd75da1babdf090c14b71f52068b8be> > *)v6;
  }
  return result;
}
