/*
 * XREFs of ??0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z @ 0x18036FC9C
 * Callers:
 *     ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x18036F8EC (--$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRunni.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001DD10 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800303C8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
CRunningShareSink *__fastcall CRunningShareSink::CRunningShareSink(
        CRunningShareSink *this,
        struct CSafeElementProxy *a2)
{
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(this);
  Microsoft::WRL::FtmBase::FtmBase((CRunningShareSink *)((char *)this + 8));
  *((_DWORD *)this + 11) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareSink,Microsoft::WRL::FtmBase>::`vftable'{for `IRunningShareSink'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareSink,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CRunningShareSink::`vftable'{for `IRunningShareSink'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareSink,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeSRWLock((PSRWLOCK)this + 6);
  *((_QWORD *)this + 7) = a2;
  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)a2 + 8);
  return this;
}
