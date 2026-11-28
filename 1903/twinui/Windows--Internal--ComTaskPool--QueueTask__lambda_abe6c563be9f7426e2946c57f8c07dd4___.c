/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1803E11A8
 * Callers:
 *     ?NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ @ 0x1803E1970 (-NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4_____lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1803E0F64 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abe6c563be9f7.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___(
        Windows::Internal::TaskApartment lambda,
        CSplashScreenEvents::NotifySplashScreenDismissed::__l5::<lambda_abe6c563be9f7426e2946c57f8c07dd4> *apartment)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > > *v2; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > *v4; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > > result; // [rsp+50h] [rbp+18h] BYREF

  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4_____lambda_abe6c563be9f7426e2946c57f8c07dd4___(
         &result,
         apartment);
  ptr = v2->ptr_;
  v2->ptr_ = 0LL;
  v4 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( ptr )
    ptr->Release(ptr);
  return v6;
}
