/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___ @ 0x1803E91B8
 * Callers:
 *     ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z @ 0x1803E9670 (-Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z.c)
 * Callees:
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180015240 (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800551F4 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A152C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     CreateAsyncCallbackWithLambda__lambda_eae4c2726af5cb072c09a503e8e3c7c6___ @ 0x1803E900C (CreateAsyncCallbackWithLambda__lambda_eae4c2726af5cb072c09a503e8e3c7c6___.c)
 */

__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___(
        WinRTInAppBackHandler::AsyncCallResult::Invoke::__l2::<lambda_687bf46ea48d8f11418f7934e6d9a53d> *fn,
        CreationThreadDispatcher::RunSync::__l2::<lambda_eae4c2726af5cb072c09a503e8e3c7c6> *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  HRESULT v6; // r9d
  int v7; // eax
  CreationThreadDispatcher::RunSync::__l2::<lambda_eae4c2726af5cb072c09a503e8e3c7c6> lambda; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> spDispatcher; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallback> spCallback; // [rsp+50h] [rbp+18h] BYREF

  spDispatcher.ptr_ = 0LL;
  v3 = AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>(
         (AgileGitPtr *)&fn[3],
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> >)&spDispatcher);
  v4 = v3;
  if ( v3 >= 0 )
  {
    lambda = *a2;
    CreateAsyncCallbackWithLambda__lambda_eae4c2726af5cb072c09a503e8e3c7c6_(&spCallback, &lambda);
    if ( spCallback.ptr_ )
    {
      v7 = ((__int64 (__fastcall *)(IAsyncCallbackDispatcher *))spDispatcher.ptr_->Dispatch)(spDispatcher.ptr_);
      v4 = v7;
      if ( v7 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&spCallback);
        goto LABEL_9;
      }
      v6 = v7;
      v5 = 77;
    }
    else
    {
      v4 = -2147024882;
      v5 = 74;
      v6 = -2147024882;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v5, "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h", v6);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x43u,
    "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h",
    v3);
LABEL_9:
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&spDispatcher);
  return v4;
}
