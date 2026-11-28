/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_29e748752007521b1953b2222a783f11___ @ 0x180131850
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180134BA8 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_29e748752007521b1953b2222a783f11_::_lambda_29e748752007521b1953b2222a783f11_ @ 0x1801323A4 (_lambda_29e748752007521b1953b2222a783f11_--_lambda_29e748752007521b1953b2222a783f11_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_29e748752007521b1953b2222a783f11___(
        Windows::Internal::TaskApartment lambda,
        HostedApplicationExperienceManager::ActivateApplicationWithOptions::__l2::<lambda_29e748752007521b1953b2222a783f11> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v2; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx

  v2 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x78uLL, &std::nothrow);
  v3 = 0LL;
  v4 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v2);
    lambda_29e748752007521b1953b2222a783f11_::_lambda_29e748752007521b1953b2222a783f11_((HostedApplicationExperienceManager::ActivateApplicationWithOptions::__l2::<lambda_29e748752007521b1953b2222a783f11> *)&v4[1]);
    v3 = v4;
    v4->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29e748752007521b1953b2222a783f11___::_vftable_;
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v3 )
    v3->Release(v3);
  return v6;
}
