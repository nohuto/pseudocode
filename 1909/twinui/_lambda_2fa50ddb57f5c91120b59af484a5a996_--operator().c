/*
 * XREFs of _lambda_2fa50ddb57f5c91120b59af484a5a996_::operator() @ 0x180234BD8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996___::Run @ 0x180235590 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004B884 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180066330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_632d00a119e2ae7f7be0adb843d6b352__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool___ @ 0x180233D88 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_632d00a119e2ae7f7be0adb843d6b352__Wind.c)
 */

void __fastcall lambda_2fa50ddb57f5c91120b59af484a5a996_::operator()(__int64 a1)
{
  char v1; // al
  RTL_SRWLOCK *v2; // rdi
  int v3; // edi
  volatile int *v4; // rdx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+10h]
  char v7; // [rsp+50h] [rbp+18h] BYREF
  volatile int *v8; // [rsp+58h] [rbp+20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+28h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+30h] BYREF

  v1 = *(_BYTE *)(a1 + 16);
  v2 = *(RTL_SRWLOCK **)a1;
  v8 = 0LL;
  v7 = v1;
  v9 = *(_QWORD *)(a1 + 8);
  v5[0] = &v9;
  v5[1] = &v7;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v10, v2 + 8);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v8, &v2[7].Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  if ( v8 )
  {
    v3 = Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_632d00a119e2ae7f7be0adb843d6b352__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool___(
           (__int64)v5,
           v8,
           v2 + 7);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v8,
      v4);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x202,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        (const char *)(unsigned int)v3);
  }
}
