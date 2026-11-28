/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_d835d5cc5b2db990f242b62d2efb193b___ @ 0x1800BA618
 * Callers:
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180218E14 (-LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_d835d5cc5b2db990f242b62d2efb193b___(
        Windows::Internal::TaskApartment lambda,
        CPenWorkspaceExperienceManager::LaunchInkGrabApp::__l2::<lambda_d835d5cc5b2db990f242b62d2efb193b> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  CPenWorkspaceExperienceManager::LaunchInkGrabApp::__l2::<lambda_d835d5cc5b2db990f242b62d2efb193b> *v4; // rdi
  CPenWorkspaceExperienceManager::LaunchInkGrabApp::__l2::<lambda_d835d5cc5b2db990f242b62d2efb193b> *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v4 = 0LL;
  v5 = (CPenWorkspaceExperienceManager::LaunchInkGrabApp::__l2::<lambda_d835d5cc5b2db990f242b62d2efb193b> *)v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v3);
    v4 = v5;
    v5[2].appName = apartment->appName;
    v5->appName = (const wchar_t *const)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d835d5cc5b2db990f242b62d2efb193b___::_vftable_;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*((void (__fastcall **)(CPenWorkspaceExperienceManager::LaunchInkGrabApp::__l2::<lambda_d835d5cc5b2db990f242b62d2efb193b> *))v4->appName
     + 2))(v4);
  return v7;
}
