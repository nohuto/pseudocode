/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18012A018
 * Callers:
 *     _lambda_9941d16ec76cf661e6419a6b5a09a9ab_::operator() @ 0x1800C02AC (_lambda_9941d16ec76cf661e6419a6b5a09a9ab_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitorManager>>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
  return a1;
}
