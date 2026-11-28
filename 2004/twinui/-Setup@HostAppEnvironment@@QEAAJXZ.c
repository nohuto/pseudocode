/*
 * XREFs of ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x180416AF4
 * Callers:
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x180414BD0 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x180415C74 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18002697C (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18010F398 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180413590 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_46c2733e2687afde5245bd084a2f7edf___ @ 0x180416354 (Windows--Internal--ComTaskPool--QueueTask__lambda_46c2733e2687afde5245bd084a2f7edf___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4b40e11e523127b04fe0b4acce958fae___ @ 0x1804163FC (Windows--Internal--ComTaskPool--QueueTask__lambda_4b40e11e523127b04fe0b4acce958fae___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___ @ 0x1804164A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_deee8152b7769f5e304c76a887ad1fef___ @ 0x18041654C (Windows--Internal--ComTaskPool--QueueTask__lambda_deee8152b7769f5e304c76a887ad1fef___.c)
 */

__int64 __fastcall HostAppEnvironment::Setup(HostAppEnvironment *this)
{
  HANDLE MutexW; // rdi
  __int64 v3; // rcx
  HANDLE EventW; // rsi
  const char *v5; // r9
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HostAppEnvironment *v11; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 32) )
  {
    MutexW = CreateMutexW(0LL, 1, L"Global\\Windows.User.OOBE");
    if ( MutexW != *((HANDLE *)this + 1) )
    {
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)this);
      *((_QWORD *)this + 1) = MutexW;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    if ( EventW != *((HANDLE *)this + 3) )
    {
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)this + 16);
      *((_QWORD *)this + 3) = EventW;
    }
    if ( !*((_QWORD *)this + 3) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x5F,
               (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
               v5);
    v11 = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_46c2733e2687afde5245bd084a2f7edf___(v3, &v11);
    v11 = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_deee8152b7769f5e304c76a887ad1fef___(v7, &v11);
    v11 = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___(v8, &v11);
    if ( !*((_BYTE *)this + 34) )
    {
      v11 = this;
      Windows::Internal::ComTaskPool::QueueTask__lambda_4b40e11e523127b04fe0b4acce958fae___(v9, &v11);
    }
    *((_BYTE *)this + 32) = 1;
  }
  return 0LL;
}
