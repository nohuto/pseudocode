/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801447C4
 * Callers:
 *     _Microsoft::Diagnostics::UifApiManager::ReceiveSetting_::_1_::dtor$0 @ 0x1802ACB02 (_Microsoft--Diagnostics--UifApiManager--ReceiveSetting_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$4 @ 0x1802B4C5C (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$3 @ 0x1802B4C6E (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::dtor$2 @ 0x1802B4EC6 (_Microsoft--Diagnostics--TdhFacade--OnEvent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState_::_1_::dtor$0 @ 0x1802B55C8 (_Microsoft--Diagnostics--ETWConsumer--SetSessionForwarderState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$0 @ 0x1802B7B17 (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$0.c)
 *     _wil::details_abi::FeatureStateData::RecordFeatureUsage_::_1_::dtor$0 @ 0x1802B833C (_wil--details_abi--FeatureStateData--RecordFeatureUsage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(a1);
}
