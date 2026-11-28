/*
 * XREFs of Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Windows::Foundation::IEventHandler_IInspectable_____ptr64___ @ 0x180293FC0
 * Callers:
 *     _lambda_984dad146dbc1aa94bf62103c046d76c_::operator() @ 0x18029AF58 (_lambda_984dad146dbc1aa94bf62103c046d76c_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1801EDF6C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x18029DC84 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Windows::Foundation::IEventHandler_IInspectable_____ptr64___(
        Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2> >::InvokeAll::__l2::<lambda_e6bbda2c5694284ee8406e568506cc02> *invokeOne,
        Microsoft::WRL::Details::EventTargetArray *targetArray,
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *pEvent)
{
  Microsoft::WRL::Details::EventTargetArray *ptr; // rsi
  Microsoft::WRL::ComPtr<IUnknown> *i; // rbx
  int v7; // eax
  int v8; // edi
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> targets; // [rsp+68h] [rbp+20h] BYREF

  targets.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&targets, targetArray);
  ptr = targets.ptr_;
  for ( i = targets.ptr_->begin_; i != ptr->end_; ++i )
  {
    v7 = i->ptr_->__vftable[1].QueryInterface(
           i->ptr_,
           *(const _GUID **)invokeOne-><args_0>,
           *(void ***)invokeOne-><args_1>);
    v8 = v7;
    if ( v7 < 0 )
    {
      RoTransformError((unsigned int)v7, 0LL, 0LL);
      if ( v8 == -2147417848 || v8 == -2147023174 || v8 == -1996357631 )
        Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
          pEvent,
          (EventRegistrationToken)i->ptr_);
    }
  }
  targets.ptr_ = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
  return 0LL;
}
