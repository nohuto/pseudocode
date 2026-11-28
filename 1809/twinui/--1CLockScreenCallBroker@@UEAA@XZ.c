/*
 * XREFs of ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802A7728
 * Callers:
 *     ??_GCLockScreenCallBroker@@UEAAPEAXI@Z @ 0x1802A78F0 (--_GCLockScreenCallBroker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B878 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1CImpWorkerWndProc@@MEAA@XZ @ 0x1800A6B20 (--1CImpWorkerWndProc@@MEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18027FD40 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

void __fastcall CLockScreenCallBroker::~CLockScreenCallBroker(CLockScreenCallBroker *this)
{
  __int64 v2; // rcx
  shell::TaskScheduler *v3; // rcx
  __int64 v4; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 46);
  v2 = *((_QWORD *)this + 45);
  if ( v2 )
  {
    *((_QWORD *)this + 45) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 44);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 43);
  v3 = (shell::TaskScheduler *)*((_QWORD *)this + 42);
  *((_QWORD *)this + 42) = 0LL;
  if ( v3 )
    shell::TaskScheduler::`scalar deleting destructor'(v3);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 41);
  v4 = *((_QWORD *)this + 40);
  if ( v4 )
  {
    *((_QWORD *)this + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 39);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 36);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 34);
  `vector destructor iterator'(
    (char *)this + 120,
    24LL,
    2LL,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
  CImpWorkerWndProc::~CImpWorkerWndProc((CLockScreenCallBroker *)((char *)this + 80));
  *((_DWORD *)this + 19) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
