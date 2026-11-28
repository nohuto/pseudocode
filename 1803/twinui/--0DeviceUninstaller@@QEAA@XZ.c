/*
 * XREFs of ??0DeviceUninstaller@@QEAA@XZ @ 0x18031BE04
 * Callers:
 *     ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGPEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEAPEAVProjectCharmSession@@@Z @ 0x18031BC34 (--$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGPEAVProjectCharmSession@@@Deta.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800415D4 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     ??0?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompThumbnailParent@@@WRL@Microsoft@@QEAA@XZ @ 0x180041B30 (--0-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompThumbnailParent@@@WRL@Microsoft@@.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

DeviceUninstaller *__fastcall DeviceUninstaller::DeviceUninstaller(DeviceUninstaller *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>(this);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((_QWORD *)this + 1);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDeviceUninstaller,Microsoft::WRL::FtmBase>::`vftable'{for `IDeviceUninstaller'};
  *((_QWORD *)this + 1) = &DeviceUninstaller::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 11) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &DeviceUninstaller::`vftable'{for `IDeviceUninstaller'};
  *((_QWORD *)this + 1) = &DeviceUninstaller::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_BYTE *)this + 128) = 0;
  Microsoft::WRL::WeakRef::WeakRef((DeviceUninstaller *)((char *)this + 136));
  return this;
}
