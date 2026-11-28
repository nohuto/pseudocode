/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::_)(IInspectable___HSTRING____)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_9249db06d11343054d0476004845df63___1_IInspectable___HSTRING_______lambda_9249db06d11343054d0476004845df63___ @ 0x1803D7308
 * Callers:
 *     _lambda_93a7e35384070a2fcd0f985d91514100_::operator() @ 0x1803D76F0 (_lambda_93a7e35384070a2fcd0f985d91514100_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationView.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18003E698 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorF.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::ITypedEventHandler_impl<IInspectable *,HSTRING__ *>::*)(IInspectable *,HSTRING__ *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,<lambda_9249db06d11343054d0476004845df63>,-1,IInspectable *,HSTRING__ *> > *__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::___IInspectable___HSTRING______::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_9249db06d11343054d0476004845df63___1_IInspectable___HSTRING_______lambda_9249db06d11343054d0476004845df63___(
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::ITypedEventHandler_impl<IInspectable *,HSTRING__ *>::*)(IInspectable *,HSTRING__ *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,<lambda_9249db06d11343054d0476004845df63>,-1,IInspectable *,HSTRING__ *> > *result,
        ProcessCreativeEvent::__l5::<lambda_93a7e35384070a2fcd0f985d91514100>::()::__l2::<lambda_9249db06d11343054d0476004845df63> *<args_0>)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> > *v4; // rax
  Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::ITypedEventHandler_impl<IInspectable *,HSTRING__ *>::*)(IInspectable *,HSTRING__ *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,<lambda_9249db06d11343054d0476004845df63>,-1,IInspectable *,HSTRING__ *> *v5; // rbx
  Microsoft::WRL::Details::ModuleBase *v6; // rcx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> > *)operator new(0x18uLL, &std::nothrow);
  v5 = (Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::ITypedEventHandler_impl<IInspectable *,HSTRING__ *>::*)(IInspectable *,HSTRING__ *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,<lambda_9249db06d11343054d0476004845df63>,-1,IInspectable *,HSTRING__ *> *)v4;
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>(v4);
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v5->__vftable = (Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::ITypedEventHandler_impl<IInspectable *,HSTRING__ *>::*)(IInspectable *,HSTRING__ *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,<lambda_9249db06d11343054d0476004845df63>,-1,IInspectable *,HSTRING__ *>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>>::`vftable';
    if ( v6 )
      v6->IncrementObjectCount(v6);
    v5->ProcessCreativeEvent::__l5::<lambda_93a7e35384070a2fcd0f985d91514100>::()::__l2::<lambda_9249db06d11343054d0476004845df63> = (ProcessCreativeEvent::__l5::<lambda_93a7e35384070a2fcd0f985d91514100>::()::__l2::<lambda_9249db06d11343054d0476004845df63>)<args_0>->creativeEvent;
    v5->__vftable = (Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::ITypedEventHandler_impl<IInspectable *,HSTRING__ *>::*)(IInspectable *,HSTRING__ *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,<lambda_9249db06d11343054d0476004845df63>,-1,IInspectable *,HSTRING__ *>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::___IInspectable___HSTRING______::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_9249db06d11343054d0476004845df63___1_IInspectable___HSTRING_____::_vftable_;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *)result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
