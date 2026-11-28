/*
 * XREFs of ??0CDataPersistence@DataPersistence@@QEAA@XZ @ 0x18003E644
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180014CD4 (--$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@WRL@Microsoft@@QEAA@XZ @ 0x18008A66C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCImmersiveSh_ea_18008A66C.c)
 */

DataPersistence::CDataPersistence *__fastcall DataPersistence::CDataPersistence::CDataPersistence(
        DataPersistence::CDataPersistence *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>();
  *(_QWORD *)this = &DataPersistence::CDataPersistence::`vftable';
  *((_QWORD *)this + 4) = &DataPersistence::CDataPersistence::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>>'};
  *((_QWORD *)this + 9) = &DataPersistence::CDataPersistence::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 10) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 17) = &DataPersistence::CDataPersistence::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>>'};
  *((_QWORD *)this + 18) = &DataPersistence::CDataPersistence::`vftable'{for `IApplicationPositionPersistence'};
  *((_QWORD *)this + 19) = &DataPersistence::CDataPersistence::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationWindowSizingPersistence>'};
  *((_DWORD *)this + 42) = SHTaskPoolGetUniqueContext();
  Microsoft::WRL::WeakRef::WeakRef((DataPersistence::CDataPersistence *)((char *)this + 176));
  Microsoft::WRL::WeakRef::WeakRef((DataPersistence::CDataPersistence *)((char *)this + 184));
  Microsoft::WRL::WeakRef::WeakRef((DataPersistence::CDataPersistence *)((char *)this + 192));
  InitializeSRWLock((PSRWLOCK)this + 25);
  *(_QWORD *)((char *)this + 212) = 31LL;
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 28) = 0LL;
  return this;
}
