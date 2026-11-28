/*
 * XREFs of ??0CImmersiveShellTracingService@@QEAA@XZ @ 0x180081CC4
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveShellTracingService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180081BF4 (--$MakeAndInitialize@VCImmersiveShellTracingService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x1800544C8 (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIImmersiveShellTracingService@@UIImmersiveShellTracingHandler@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180081D30 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_180081D30.c)
 */

CImmersiveShellTracingService *__fastcall CImmersiveShellTracingService::CImmersiveShellTracingService(
        CImmersiveShellTracingService *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveShellTracingService,IImmersiveShellTracingHandler,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveShellTracingService,IImmersiveShellTracingHandler,Microsoft::WRL::FtmBase>();
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveShellTracingService,IImmersiveShellTracingHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveShellTracingService,IImmersiveShellTracingHandler,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 5) = &CImmersiveShellTracingService::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveShellTracingService,IImmersiveShellTracingHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &CImmersiveShellTracingService::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellTracingService,IImmersiveShellTracingHandler,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveShellTracingService,IImmersiveShellTracingHandler,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 14) = &CImmersiveShellTracingService::`vftable'{for `IImmersiveShellTracingHandler'};
  *((_QWORD *)this + 15) = &CImmersiveShellTracingService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CGITRegistrationList::CGITRegistrationList((CImmersiveShellTracingService *)((char *)this + 160));
  return this;
}
