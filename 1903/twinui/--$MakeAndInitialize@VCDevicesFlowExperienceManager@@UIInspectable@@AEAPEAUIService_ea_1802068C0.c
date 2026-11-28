/*
 * XREFs of ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@012@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x1802068C0
 * Callers:
 *     DeviceDiscoveryExperienceManager_CreateInstance @ 0x180207CA0 (DeviceDiscoveryExperienceManager_CreateInstance.c)
 *     DisplayTopologyExperienceManager_CreateInstance @ 0x180207D30 (DisplayTopologyExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowExperienceManager,IInspectable,IServiceProvider * &,unsigned short const (&)[49]>(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> > ppvObject,
        IServiceProvider **<args_0>,
        const wchar_t *<args_1>)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)ppvObject.ptr_);
  return Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowExperienceManager,IInspectable,IServiceProvider * &,unsigned short const (&)[49]>(
           &ppvObject.ptr_->ptr_,
           <args_0>,
           <args_1>);
}
