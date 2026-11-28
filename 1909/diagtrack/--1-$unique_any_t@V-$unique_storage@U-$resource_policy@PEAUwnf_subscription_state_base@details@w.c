/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A010
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$7 @ 0x180059BFE (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$8 @ 0x180059C11 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$22 @ 0x180059D1B (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$8 @ 0x18008E689 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$10 @ 0x180095354 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$11 @ 0x180095367 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$12 @ 0x18009537A (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$13 @ 0x18009538D (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$14 @ 0x1800953A0 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$15 @ 0x1800953B3 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$16 @ 0x1800953C6 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$17 @ 0x1800953D9 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::EnterpriseData::EnterpriseData_::_1_::dtor$4 @ 0x1800C65D8 (_Microsoft--Diagnostics--EnterpriseData--EnterpriseData_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ManagedAggregatorManager::ManagedAggregatorManager_::_1_::dtor$1 @ 0x1800F1B01 (_Microsoft--Diagnostics--ManagedAggregatorManager--ManagedAggregatorManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ManagedAggregatorManager::ManagedAggregatorManager_::_1_::dtor$2 @ 0x1800F1B11 (_Microsoft--Diagnostics--ManagedAggregatorManager--ManagedAggregatorManager_--_1_--dtor$2.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180109CA4 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$15 @ 0x18010A544 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$15.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18010B034 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$4 @ 0x1801DF3D6 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_1_::dtor$5 @ 0x18022B7EC (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_1_--dtor$5.c)
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180056880 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
        Concurrency::details::_RefCounter **a1)
{
  Concurrency::details::_RefCounter *v1; // rcx

  v1 = *a1;
  if ( v1 )
    Concurrency::details::_RefCounter::_Destroy(v1);
}
