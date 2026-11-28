/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180129278
 * Callers:
 *     _lambda_9941d16ec76cf661e6419a6b5a09a9ab_::operator() @ 0x1800BBBEC (_lambda_9941d16ec76cf661e6419a6b5a09a9ab_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitorManager>>(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveMonitorManager> > pp)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)pp.ptr_);
  return pp.ptr_;
}
