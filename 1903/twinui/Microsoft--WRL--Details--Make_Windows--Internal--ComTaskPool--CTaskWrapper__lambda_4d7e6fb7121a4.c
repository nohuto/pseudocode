/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d7e6fb7121a4f79871340db7f1bac48_____lambda_4d7e6fb7121a4f79871340db7f1bac48___ @ 0x180034280
 * Callers:
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x1800340DC (-_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d7e6fb7121a4f79871340db7f1bac48> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d7e6fb7121a4f79871340db7f1bac48_____lambda_4d7e6fb7121a4f79871340db7f1bac48___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d7e6fb7121a4f79871340db7f1bac48> > > *result,
        HostedApplicationExperienceManager::_RecoverViews::__l2::<lambda_4d7e6fb7121a4f79871340db7f1bac48> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d7e6fb7121a4f79871340db7f1bac48> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d7e6fb7121a4f79871340db7f1bac48> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->weakThis.ptr_ = 0LL;
    if ( &v5->HostedApplicationExperienceManager::_RecoverViews::__l2::<lambda_4d7e6fb7121a4f79871340db7f1bac48> != <args_0> )
    {
      v5->HostedApplicationExperienceManager::_RecoverViews::__l2::<lambda_4d7e6fb7121a4f79871340db7f1bac48> = (HostedApplicationExperienceManager::_RecoverViews::__l2::<lambda_4d7e6fb7121a4f79871340db7f1bac48>)<args_0>->weakThis.ptr_;
      <args_0>->weakThis.ptr_ = 0LL;
    }
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d7e6fb7121a4f79871340db7f1bac48> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d7e6fb7121a4f79871340db7f1bac48___::_vftable_;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
