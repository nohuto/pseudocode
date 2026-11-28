/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAvailableMiracastDeviceEnumerator@@UIDeviceElementSourceSink@@UIMiracastDeviceChallengeListener@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18036ABD4
 * Callers:
 *     ??0AvailableMiracastDeviceEnumerator@@QEAA@XZ @ 0x18036AC78 (--0AvailableMiracastDeviceEnumerator@@QEAA@XZ.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001DD10 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800303C8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0IMiracastConnectionEventHandler@@QEAA@XZ @ 0x18009CBF0 (--0IMiracastConnectionEventHandler@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??0IAvailableMiracastDeviceEnumerator@@QEAA@XZ @ 0x18036ADD4 (--0IAvailableMiracastDeviceEnumerator@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>(
        _DWORD *a1)
{
  IAvailableMiracastDeviceEnumerator::IAvailableMiracastDeviceEnumerator((IAvailableMiracastDeviceEnumerator *)a1);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(a1 + 2));
  IMiracastConnectionEventHandler::IMiracastConnectionEventHandler((IMiracastConnectionEventHandler *)(a1 + 4));
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 6));
  a1[15] = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>::`vftable'{for `IAvailableMiracastDeviceEnumerator'};
  *((_QWORD *)a1 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)a1 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>::`vftable'{for `IMiracastDeviceChallengeListener'};
  *((_QWORD *)a1 + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
