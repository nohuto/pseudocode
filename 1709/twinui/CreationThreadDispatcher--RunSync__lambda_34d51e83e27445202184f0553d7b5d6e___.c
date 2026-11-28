/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x180055458
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3d8564bd2b98d9fded9953ec954747f7___::Run @ 0x1800F6A30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3d8564bd2b98d9fded9953ec954747f7___--Run.c)
 * Callees:
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180015240 (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800551F4 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CreateAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___ @ 0x1800554F0 (CreateAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A152C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_34d51e83e27445202184f0553d7b5d6e___(
        BroadcastDVRComponent::RegisterHotkeys::__l5::<lambda_34d51e83e27445202184f0553d7b5d6e> *fn,
        CreationThreadDispatcher::RunSync::__l2::<lambda_5af91a37c3bc73bb033d76b4f3da741e> *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  HRESULT v7; // r9d
  unsigned int v8; // edx
  CreationThreadDispatcher::RunSync::__l2::<lambda_5af91a37c3bc73bb033d76b4f3da741e> lambda; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> spDispatcher; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallback> spCallback; // [rsp+60h] [rbp+18h] BYREF

  spDispatcher.ptr_ = 0LL;
  v3 = AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>(
         (AgileGitPtr *)&fn[3],
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> >)&spDispatcher);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x43u,
      "internal\\onecoreuapshell\\inc\\creationthreaddispatcher.h",
      v3);
    goto LABEL_5;
  }
  lambda = *a2;
  CreateAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e_(&spCallback, &lambda);
  if ( !spCallback.ptr_ )
  {
    v4 = -2147024882;
    v7 = -2147024882;
    v8 = 74;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "internal\\onecoreuapshell\\inc\\creationthreaddispatcher.h", v7);
    goto LABEL_4;
  }
  v5 = ((__int64 (__fastcall *)(IAsyncCallbackDispatcher *))spDispatcher.ptr_->Dispatch)(spDispatcher.ptr_);
  v4 = v5;
  if ( v5 < 0 )
  {
    v7 = v5;
    v8 = 77;
    goto LABEL_9;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&spCallback);
LABEL_5:
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&spDispatcher);
  return v4;
}
