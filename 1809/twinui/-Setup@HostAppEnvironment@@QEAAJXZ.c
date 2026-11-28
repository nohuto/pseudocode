/*
 * XREFs of ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x1804314B0
 * Callers:
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x18042F740 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x1804305FC (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18002A294 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18042E160 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___ @ 0x180430D00 (Windows--Internal--ComTaskPool--QueueTask__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_698c21285ea1da387fb6e11b431a23d0___ @ 0x180430DA8 (Windows--Internal--ComTaskPool--QueueTask__lambda_698c21285ea1da387fb6e11b431a23d0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c6adb6d1c24fedc3059593f221a98cdd___ @ 0x180430E50 (Windows--Internal--ComTaskPool--QueueTask__lambda_c6adb6d1c24fedc3059593f221a98cdd___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f7afce22b4b4163279d03025d2fed764___ @ 0x180430EF8 (Windows--Internal--ComTaskPool--QueueTask__lambda_f7afce22b4b4163279d03025d2fed764___.c)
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
    Windows::Internal::ComTaskPool::QueueTask__lambda_c6adb6d1c24fedc3059593f221a98cdd___(v3, &v11);
    v11 = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___(v7, &v11);
    v11 = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_698c21285ea1da387fb6e11b431a23d0___(v8, &v11);
    if ( !*((_BYTE *)this + 34) )
    {
      v11 = this;
      Windows::Internal::ComTaskPool::QueueTask__lambda_f7afce22b4b4163279d03025d2fed764___(v9, &v11);
    }
    *((_BYTE *)this + 32) = 1;
  }
  return 0LL;
}
