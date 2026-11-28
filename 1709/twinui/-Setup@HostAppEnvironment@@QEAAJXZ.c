/*
 * XREFs of ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x1804A0DDC
 * Callers:
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x1804A04A4 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18006D664 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18049F7CC (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_607d2d7fe2f93a44a199c6faeb33b881___ @ 0x1804A07C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_607d2d7fe2f93a44a199c6faeb33b881___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___ @ 0x1804A0868 (Windows--Internal--ComTaskPool--QueueTask__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_698c21285ea1da387fb6e11b431a23d0___ @ 0x1804A0908 (Windows--Internal--ComTaskPool--QueueTask__lambda_698c21285ea1da387fb6e11b431a23d0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c6adb6d1c24fedc3059593f221a98cdd___ @ 0x1804A09A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_c6adb6d1c24fedc3059593f221a98cdd___.c)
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
  HostAppEnvironment::Setup::__l5::<lambda_c6adb6d1c24fedc3059593f221a98cdd> apartment; // [rsp+30h] [rbp+8h] BYREF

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
               0x5Eu,
               "shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
               v5);
    apartment.__this = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_c6adb6d1c24fedc3059593f221a98cdd___(v3, &apartment);
    apartment.__this = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___(
      v7,
      (HostAppEnvironment::Setup::__l5::<lambda_66dce4839c7c9ebe1acbaab6daa07c8c> *)&apartment);
    apartment.__this = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_698c21285ea1da387fb6e11b431a23d0___(
      v8,
      (HostAppEnvironment::Setup::__l5::<lambda_698c21285ea1da387fb6e11b431a23d0> *)&apartment);
    apartment.__this = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_607d2d7fe2f93a44a199c6faeb33b881___(
      v9,
      (HostAppEnvironment::Setup::__l5::<lambda_607d2d7fe2f93a44a199c6faeb33b881> *)&apartment);
    this->m_hasBeenSetup = 1;
  }
  return 0LL;
}
