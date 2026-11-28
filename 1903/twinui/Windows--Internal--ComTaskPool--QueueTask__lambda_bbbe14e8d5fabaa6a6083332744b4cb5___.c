/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_bbbe14e8d5fabaa6a6083332744b4cb5___ @ 0x180206900
 * Callers:
 *     ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180206E70 (-DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MO.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bbbe14e8d5fabaa6a6083332744b4cb5_____lambda_bbbe14e8d5fabaa6a6083332744b4cb5___ @ 0x180206774 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bbbe14e8d5fab.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_bbbe14e8d5fabaa6a6083332744b4cb5___(
        Windows::Internal::TaskApartment lambda,
        CDevicesFlowExperienceManager::DisplaySettingsChange::__l5::<lambda_bbbe14e8d5fabaa6a6083332744b4cb5> *apartment)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bbbe14e8d5fabaa6a6083332744b4cb5> > > *v2; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bbbe14e8d5fabaa6a6083332744b4cb5> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bbbe14e8d5fabaa6a6083332744b4cb5> > *v4; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bbbe14e8d5fabaa6a6083332744b4cb5> > > result; // [rsp+50h] [rbp+18h] BYREF

  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bbbe14e8d5fabaa6a6083332744b4cb5_____lambda_bbbe14e8d5fabaa6a6083332744b4cb5___(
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
  v6 = SHTaskPoolQueueTask(2LL, 0LL, CurrentThreadId);
  if ( ptr )
    ptr->Release(ptr);
  return v6;
}
