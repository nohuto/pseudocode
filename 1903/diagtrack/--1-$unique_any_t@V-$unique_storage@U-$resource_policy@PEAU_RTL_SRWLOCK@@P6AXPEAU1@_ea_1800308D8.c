/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800308D8
 * Callers:
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_K_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$04@5@@Z @ 0x180016AAC (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_K_N0V-$basic_string_view@_WU-.c)
 *     _Microsoft::Diagnostics::EventBlockCache::EvaluateBlockReasons_::_1_::dtor$0 @ 0x180016F80 (_Microsoft--Diagnostics--EventBlockCache--EvaluateBlockReasons_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings_::_1_::dtor$0 @ 0x1801118DD (_Microsoft--Diagnostics--ScenarioManager--GetTriggerSettings_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings_::_1_::dtor$0 @ 0x180117DAF (_Microsoft--Diagnostics--ScenarioManager--SerializeTriggerSettings_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::DisableProvider_::_1_::dtor$0 @ 0x1801B5F17 (_Microsoft--Diagnostics--ETWConsumer--DisableProvider_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockShared(v1);
}
