/*
 * XREFs of ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x18044B944
 * Callers:
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x180449AC0 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x18044AAA4 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18005C3FC (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180448510 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_46c2733e2687afde5245bd084a2f7edf___ @ 0x18044B1A0 (Windows--Internal--ComTaskPool--QueueTask__lambda_46c2733e2687afde5245bd084a2f7edf___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4b40e11e523127b04fe0b4acce958fae___ @ 0x18044B248 (Windows--Internal--ComTaskPool--QueueTask__lambda_4b40e11e523127b04fe0b4acce958fae___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___ @ 0x18044B2F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_deee8152b7769f5e304c76a887ad1fef___ @ 0x18044B398 (Windows--Internal--ComTaskPool--QueueTask__lambda_deee8152b7769f5e304c76a887ad1fef___.c)
 */

__int64 __fastcall HostAppEnvironment::Setup(HostAppEnvironment *this)
{
  HANDLE MutexW; // rdi
  Windows::Internal::TaskApartment v3; // ecx
  HANDLE EventW; // rsi
  const char *v5; // r9
  Windows::Internal::TaskApartment v7; // ecx
  Windows::Internal::TaskApartment v8; // ecx
  Windows::Internal::TaskApartment v9; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]
  HostAppEnvironment::Setup::__l5::<lambda_46c2733e2687afde5245bd084a2f7edf> apartment; // [rsp+30h] [rbp+8h] BYREF

  if ( !this->m_hasBeenSetup )
  {
    MutexW = CreateMutexW(0LL, 1, L"Global\\Windows.User.OOBE");
    if ( MutexW != this->m_oobeMutex.handle_ )
    {
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(&this->m_oobeMutex);
      this->m_oobeMutex.handle_ = MutexW;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    if ( EventW != this->m_quitEvent.handle_ )
    {
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(&this->m_quitEvent);
      this->m_quitEvent.handle_ = EventW;
    }
    if ( !this->m_quitEvent.handle_ )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x5Fu,
               "shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
               v5);
    apartment.__this = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_46c2733e2687afde5245bd084a2f7edf___(v3, &apartment);
    apartment.__this = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_deee8152b7769f5e304c76a887ad1fef___(
      v7,
      (HostAppEnvironment::Setup::__l5::<lambda_deee8152b7769f5e304c76a887ad1fef> *)&apartment);
    apartment.__this = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___(
      v8,
      (HostAppEnvironment::Setup::__l5::<lambda_7b0b85b4ff8a2c75a053dae0df721d9e> *)&apartment);
    if ( !this->m_waitingToDestroyBackground )
    {
      apartment.__this = this;
      Windows::Internal::ComTaskPool::QueueTask__lambda_4b40e11e523127b04fe0b4acce958fae___(
        v9,
        (HostAppEnvironment::Setup::__l13::<lambda_4b40e11e523127b04fe0b4acce958fae> *)&apartment);
    }
    this->m_hasBeenSetup = 1;
  }
  return 0LL;
}
