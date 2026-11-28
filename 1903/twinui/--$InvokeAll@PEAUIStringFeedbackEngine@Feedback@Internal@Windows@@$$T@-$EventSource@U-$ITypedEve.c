/*
 * XREFs of ??$InvokeAll@PEAUIStringFeedbackEngine@Feedback@Internal@Windows@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@PEAVStringFeedbackItem@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIStringFeedbackEngine@Feedback@Internal@Windows@@$$T@Z @ 0x180234ED4
 * Callers:
 *     ?_TerminateCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x1802380E4 (-_TerminateCapture@StringFeedbackEngineInternal@@AEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004083C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d85957720785bf708f9bc741c9682d3d__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem_____ @ 0x180234F64 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_d85957720785bf708f9bc741c9682d3d__Wind.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedbackItem *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Internal::Feedback::IStringFeedbackEngine *,std::nullptr_t>(
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedbackItem *>,Microsoft::WRL::InvokeModeOptions<-2> > *this,
        Windows::Internal::Feedback::IStringFeedbackEngine *<args_0>,
        __int16 a3)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedbackItem *>,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_d85957720785bf708f9bc741c9682d3d> v7; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+60h] [rbp+20h] BYREF
  Windows::Internal::Feedback::IStringFeedbackEngine *v9; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> v10; // [rsp+70h] [rbp+30h] BYREF

  v9 = <args_0>;
  v7.<args_0> = &v9;
  v4 = 0;
  v7.<args_1> = (__int16 *)&v6;
  v6 = 0LL;
  v10.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, &this->targetsPointerLock_.SRWLock_);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v10, &this->targets_);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
  if ( v10.ptr_ )
  {
    v4 = Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d85957720785bf708f9bc741c9682d3d__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem_____(
           &v7,
           v10.ptr_,
           this);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v10.ptr_);
  }
  return v4;
}
