/*
 * XREFs of Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_632d00a119e2ae7f7be0adb843d6b352__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool___ @ 0x1802350F8
 * Callers:
 *     _lambda_2fa50ddb57f5c91120b59af484a5a996_::operator() @ 0x180235F48 (_lambda_2fa50ddb57f5c91120b59af484a5a996_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1800AA164 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1801B18E0 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_632d00a119e2ae7f7be0adb843d6b352__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool___(
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool>,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_632d00a119e2ae7f7be0adb843d6b352> *invokeOne,
        Microsoft::WRL::Details::EventTargetArray *targetArray,
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *pEvent)
{
  unsigned int v5; // ebx
  void **v6; // r8
  Microsoft::WRL::Details::EventTargetArray *ptr; // rsi
  void **bucketAssists; // r14
  Microsoft::WRL::ComPtr<IUnknown> *i; // rdi
  unsigned int v10; // eax
  int MatchingRestrictedErrorInfo; // esi
  unsigned int v12; // eax
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> targets; // [rsp+20h] [rbp-38h] BYREF
  void *bucketAssist; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+30h] [rbp-28h]
  Microsoft::WRL::ComPtr<IRestrictedErrorInfo> spError; // [rsp+78h] [rbp+20h] BYREF

  v16 = -2LL;
  v5 = 0;
  targets.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&targets, targetArray);
  ptr = targets.ptr_;
  bucketAssists = targets.ptr_->bucketAssists_;
  for ( i = targets.ptr_->begin_; i != ptr->end_; ++i )
  {
    LOBYTE(v6) = *invokeOne-><args_1>;
    v10 = i->ptr_->__vftable[1].QueryInterface(i->ptr_, *(const _GUID **)invokeOne-><args_0>, v6);
    v5 = v10;
    if ( v10 == -2147417848 || v10 == -2147023174 || v10 == -1996357631 || v10 == -2147418105 || v10 == -2147418094 )
    {
      RoTransformError(v10, 0LL, 0LL);
      Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        pEvent,
        (EventRegistrationToken)i->ptr_);
      v5 = 0;
    }
    if ( (v5 & 0x80000000) != 0 )
    {
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        bucketAssist = *bucketAssists;
        spError.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spError);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v5, &spError);
        if ( MatchingRestrictedErrorInfo >= 0 )
          MatchingRestrictedErrorInfo = RoReportFailedDelegate(i->ptr_, spError.ptr_);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spError);
        v12 = 0;
        if ( MatchingRestrictedErrorInfo < 0 )
          v12 = v5;
        v5 = v12;
        ptr = targets.ptr_;
        break;
      }
      RoTransformError(v5, 0LL, 0LL);
      v5 = 0;
    }
    ++bucketAssists;
  }
  targets.ptr_ = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
  return v5;
}
