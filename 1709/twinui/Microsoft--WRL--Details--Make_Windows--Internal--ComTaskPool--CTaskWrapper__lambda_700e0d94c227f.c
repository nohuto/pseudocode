/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_700e0d94c227f22f93875e7026d8ff2a_____lambda_700e0d94c227f22f93875e7026d8ff2a___ @ 0x1803A1FA0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___ @ 0x1803A2030 (Windows--Internal--ComTaskPool--QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_700e0d94c227f22f93875e7026d8ff2a> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_700e0d94c227f22f93875e7026d8ff2a_____lambda_700e0d94c227f22f93875e7026d8ff2a___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_700e0d94c227f22f93875e7026d8ff2a> > > *result,
        CImmersiveSettingsCache::_OnSettingChanged::__l8::<lambda_700e0d94c227f22f93875e7026d8ff2a> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rbx
  Microsoft::WRL::ComPtr<IObjectArray> *p_spListenerArray; // rcx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_700e0d94c227f22f93875e7026d8ff2a___::_vftable_;
    p_spListenerArray = &<args_0>->spListenerArray;
    LODWORD(v5[1].__vftable) = <args_0>->id;
    *(_QWORD *)&v5[1].gap8 = 0LL;
    if ( &v5[1].gap8 != (_BYTE *)&<args_0>->spListenerArray )
    {
      *(Microsoft::WRL::ComPtr<IObjectArray> *)&v5[1].gap8 = (Microsoft::WRL::ComPtr<IObjectArray>)p_spListenerArray->ptr_;
      p_spListenerArray->ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_700e0d94c227f22f93875e7026d8ff2a> > *)v5;
  }
  return result;
}
