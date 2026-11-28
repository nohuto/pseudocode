/*
 * XREFs of ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x180449B20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18044911C (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x18044A228 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x18044B66C (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 */

__int64 __fastcall CXHHostAppManagerBase::OnExperienceExit(CXHHostAppManagerBase *this)
{
  HRESULT v2; // eax
  HostAppEnvironment *Instance; // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SetFullscreenCXHRunning(0);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1A4u, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v2);
  Instance = HostAppEnvironment::GetInstance();
  HostAppEnvironment::Cleanup(
    Instance,
    (bool)this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<HostAppManagerBase>,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostAppManager,IFullscreenCloudExperienceManagerNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<HostAppManagerBase>,IHostAppManager,IFullscreenCloudExperienceManagerNotification> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::IHostAppManager::IUnknown::__vftable);
  v4 = (*(__int64 (__fastcall **)(bool *))(*(_QWORD *)&this[-1].m_destroyBackgroundWindowOnExit + 56LL))(&this[-1].m_destroyBackgroundWindowOnExit);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x1A6u, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v4);
  return v5;
}
