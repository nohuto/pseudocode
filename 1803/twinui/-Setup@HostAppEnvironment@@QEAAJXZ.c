/*
 * XREFs of ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x1803E66BC
 * Callers:
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x1803E4C30 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x1803E5A2C (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1803E382C (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_607d2d7fe2f93a44a199c6faeb33b881___ @ 0x1803E6090 (Windows--Internal--ComTaskPool--QueueTask__lambda_607d2d7fe2f93a44a199c6faeb33b881___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___ @ 0x1803E6134 (Windows--Internal--ComTaskPool--QueueTask__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_698c21285ea1da387fb6e11b431a23d0___ @ 0x1803E61D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_698c21285ea1da387fb6e11b431a23d0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c6adb6d1c24fedc3059593f221a98cdd___ @ 0x1803E6274 (Windows--Internal--ComTaskPool--QueueTask__lambda_c6adb6d1c24fedc3059593f221a98cdd___.c)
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
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)this + 16);
      *((_QWORD *)this + 3) = EventW;
    }
    if ( !*((_QWORD *)this + 3) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x5E,
               (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
               v5);
    v11 = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_c6adb6d1c24fedc3059593f221a98cdd___(v3, &v11);
    v11 = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___(v7, &v11);
    v11 = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_698c21285ea1da387fb6e11b431a23d0___(v8, &v11);
    v11 = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_607d2d7fe2f93a44a199c6faeb33b881___(v9, &v11);
    *((_BYTE *)this + 32) = 1;
  }
  return 0LL;
}
