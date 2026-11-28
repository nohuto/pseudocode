/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_16a89e746f8dbce7d78eba5b35be7988___::CTaskWrapper__lambda_16a89e746f8dbce7d78eba5b35be7988_____lambda_16a89e746f8dbce7d78eba5b35be7988___ @ 0x180194F0C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_16a89e746f8dbce7d78eba5b35be7988___ @ 0x180194F70 (Windows--Internal--ComTaskPool--QueueTask__lambda_16a89e746f8dbce7d78eba5b35be7988___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_16a89e746f8dbce7d78eba5b35be7988___::CTaskWrapper__lambda_16a89e746f8dbce7d78eba5b35be7988_____lambda_16a89e746f8dbce7d78eba5b35be7988___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  int v4; // eax
  CPerMonitorDesktopVisibilityService::FullScreenVisibilityChanged::__l24::<lambda_16a89e746f8dbce7d78eba5b35be7988> *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_16a89e746f8dbce7d78eba5b35be7988___::_vftable_;
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *(_DWORD *)(a2 + 8);
  v5 = (CPerMonitorDesktopVisibilityService::FullScreenVisibilityChanged::__l24::<lambda_16a89e746f8dbce7d78eba5b35be7988> *)(a2 + 16);
  *(_DWORD *)&lambda[1].gap8 = v4;
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)v5 )
  {
    lambda[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)v5->spListeners.ptr_;
    v5->spListeners.ptr_ = 0LL;
  }
}
