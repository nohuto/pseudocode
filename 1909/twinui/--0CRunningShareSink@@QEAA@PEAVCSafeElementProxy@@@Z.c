/*
 * XREFs of ??0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z @ 0x1803A2ABC
 * Callers:
 *     ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x1803A270C (--$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRunni.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x180015F7C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180021B14 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

CRunningShareSink *__fastcall CRunningShareSink::CRunningShareSink(
        CRunningShareSink *this,
        struct CSafeElementProxy *a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx

  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(this);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((_QWORD *)this + 1);
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareSink,Microsoft::WRL::FtmBase>::`vftable'{for `IRunningShareSink'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareSink,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 11) = 1;
  if ( v4 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)this = &CRunningShareSink::`vftable'{for `IRunningShareSink'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareSink,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeSRWLock((PSRWLOCK)this + 6);
  *((_QWORD *)this + 7) = a2;
  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)a2 + 8);
  return this;
}
