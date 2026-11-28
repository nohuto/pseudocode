/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800308B8
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004F0D8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005021C (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BEEBC (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::UifApiManager::ReceiveSetting_::_1_::dtor$0 @ 0x1800EA6AA (_Microsoft--Diagnostics--UifApiManager--ReceiveSetting_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$0 @ 0x180114CBF (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$1 @ 0x180114CCB (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$2 @ 0x180114CD7 (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$3 @ 0x180114CE3 (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$4 @ 0x180114CEF (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$0 @ 0x180119023 (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::dtor$0 @ 0x1801B61C3 (_Microsoft--Diagnostics--ETWConsumer--EnsureSessionIsRunning_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState_::_1_::dtor$0 @ 0x1801BAE6E (_Microsoft--Diagnostics--ETWConsumer--SetSessionForwarderState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::dtor$2 @ 0x1802860E6 (_Microsoft--Diagnostics--TdhFacade--OnEvent_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
