/*
 * XREFs of _lambda_6dcfedd9c7da327a6d5054501c7b4035_::operator() @ 0x180235FF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___::Run @ 0x180236910 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___--Run.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004083C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d85957720785bf708f9bc741c9682d3d__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem_____ @ 0x180234F64 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_d85957720785bf708f9bc741c9682d3d__Wind.c)
 */

void __fastcall lambda_6dcfedd9c7da327a6d5054501c7b4035_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  HRESULT v3; // edi
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedbackItem *>,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_d85957720785bf708f9bc741c9682d3d> v4; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+10h]
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> v6; // [rsp+50h] [rbp+18h] BYREF
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF
  __int64 v8; // [rsp+60h] [rbp+28h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+68h] [rbp+30h] BYREF

  v1 = a1[2];
  v2 = *a1;
  v6.ptr_ = 0LL;
  v8 = v1;
  v7 = a1[1];
  v4.<args_0> = (Windows::Internal::Feedback::IStringFeedbackEngine **)&v7;
  v4.<args_1> = (__int16 *)&v8;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, (_RTL_SRWLOCK *)(v2 + 88));
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    &v6,
    (const Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)(v2 + 80));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
  if ( v6.ptr_ )
  {
    v3 = Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d85957720785bf708f9bc741c9682d3d__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem_____(
           &v4,
           v6.ptr_,
           (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)(v2 + 80));
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6.ptr_);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x215u,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v3);
  }
}
