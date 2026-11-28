/*
 * XREFs of ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x1804A00D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18049FA44 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x1804A0BB0 (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 */

__int64 __fastcall CXHHostAppManagerBase::OnExperienceExit(CXHHostAppManagerBase *this)
{
  HostAppEnvironment *Instance; // rax
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Instance = HostAppEnvironment::GetInstance();
  HostAppEnvironment::Cleanup(
    Instance,
    (bool)this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::IHostAppManager::IUnknown::__vftable);
  v3 = (*(__int64 (__fastcall **)(bool *))(*(_QWORD *)&this[-1].m_destroyBackgroundWindowOnExit + 56LL))(&this[-1].m_destroyBackgroundWindowOnExit);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x192u,
    "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    v3);
  return v4;
}
