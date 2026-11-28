/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIProjectCharmSession@@UIDevicesCharmProjectionManagerEventHandler@@UIAvailableMiracastDeviceEnumeratorListener@@UIDeviceUninstallerListener@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180364A7C
 * Callers:
 *     ??0ProjectCharmSession@@QEAA@XZ @ 0x180364CDC (--0ProjectCharmSession@@QEAA@XZ.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180030E58 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0IMiracastConnectionEventHandler@@QEAA@XZ @ 0x18009CFB0 (--0IMiracastConnectionEventHandler@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??0IMiracastDeviceChallenge@@QEAA@XZ @ 0x18012BF14 (--0IMiracastDeviceChallenge@@QEAA@XZ.c)
 *     ??0IProjectCharmSession@@QEAA@XZ @ 0x180364CB4 (--0IProjectCharmSession@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProjectCharmSession,IDevicesCharmProjectionManagerEventHandler,IAvailableMiracastDeviceEnumeratorListener,IDeviceUninstallerListener,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProjectCharmSession,IDevicesCharmProjectionManagerEventHandler,IAvailableMiracastDeviceEnumeratorListener,IDeviceUninstallerListener,Microsoft::WRL::FtmBase>(
        _DWORD *a1)
{
  IProjectCharmSession::IProjectCharmSession((IProjectCharmSession *)a1);
  IMiracastConnectionEventHandler::IMiracastConnectionEventHandler((IMiracastConnectionEventHandler *)(a1 + 2));
  IMiracastDeviceChallenge::IMiracastDeviceChallenge((IMiracastDeviceChallenge *)(a1 + 4));
  IMiracastConnectionEventHandler::IMiracastConnectionEventHandler((IMiracastConnectionEventHandler *)(a1 + 6));
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  a1[17] = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProjectCharmSession,IDevicesCharmProjectionManagerEventHandler,IAvailableMiracastDeviceEnumeratorListener,IDeviceUninstallerListener,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)a1 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProjectCharmSession,IDevicesCharmProjectionManagerEventHandler,IAvailableMiracastDeviceEnumeratorListener,IDeviceUninstallerListener,Microsoft::WRL::FtmBase>::`vftable'{for `IDevicesCharmProjectionManagerEventHandler'};
  *((_QWORD *)a1 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProjectCharmSession,IDevicesCharmProjectionManagerEventHandler,IAvailableMiracastDeviceEnumeratorListener,IDeviceUninstallerListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAvailableMiracastDeviceEnumeratorListener,IDeviceUninstallerListener,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)a1 + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProjectCharmSession,IDevicesCharmProjectionManagerEventHandler,IAvailableMiracastDeviceEnumeratorListener,IDeviceUninstallerListener,Microsoft::WRL::FtmBase>::`vftable'{for `IDeviceUninstallerListener'};
  *((_QWORD *)a1 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProjectCharmSession,IDevicesCharmProjectionManagerEventHandler,IAvailableMiracastDeviceEnumeratorListener,IDeviceUninstallerListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
