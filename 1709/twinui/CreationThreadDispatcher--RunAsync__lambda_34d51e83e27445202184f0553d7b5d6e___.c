/*
 * XREFs of CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x1800F68EC
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003A8A0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x18003BC50 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180056034 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3d8564bd2b98d9fded9953ec954747f7_____lambda_3d8564bd2b98d9fded9953ec954747f7___ @ 0x1800F6858 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3d8564bd2b98d.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___(
        CreationThreadDispatcher *fn,
        BroadcastDVRComponent::RegisterHotkeys::__l5::<lambda_34d51e83e27445202184f0553d7b5d6e> *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_3d8564bd2b98d9fded9953ec954747f7> > > *v2; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_3d8564bd2b98d9fded9953ec954747f7> > *ptr; // rcx
  HRESULT v5; // ebx
  CreationThreadDispatcher::RunAsync::__l2::<lambda_3d8564bd2b98d9fded9953ec954747f7> v7; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_3d8564bd2b98d9fded9953ec954747f7> > > result; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v10; // [rsp+68h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CreationThreadDispatcher> spThis; // [rsp+78h] [rbp+20h] BYREF

  spThis.ptr_ = fn;
  if ( fn )
    _InterlockedIncrement(&fn->refcount_);
  v7.fn = *a2;
  v7.spThis.ptr_ = fn;
  if ( fn )
    _InterlockedIncrement(&fn->refcount_);
  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3d8564bd2b98d9fded9953ec954747f7_____lambda_3d8564bd2b98d9fded9953ec954747f7___(
         &result,
         &v7);
  pTask = v2->ptr_;
  v10.ptr_ = v2->ptr_;
  v2->ptr_ = 0LL;
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = Windows::Internal::ComTaskPool::RunTask(Any, None, 0, 0, (Windows::Internal::ComTaskPool::CThread *)pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x5Fu, "internal\\onecoreuapshell\\inc\\creationthreaddispatcher.h", v5);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v7.spThis);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&spThis);
  return (unsigned int)v5;
}
