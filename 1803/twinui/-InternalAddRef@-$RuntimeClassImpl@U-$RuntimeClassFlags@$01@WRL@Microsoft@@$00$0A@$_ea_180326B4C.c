/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIPlayToCharmSession@@UINowPlayingSessionManagerEventHandler@@UIPlayToDeviceConnectionPrivEventHandler@@UIDeviceElementSourceSink@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180326B4C
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x1802D21CC (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YA.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@$00$0A@UIActivationFactory@@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@23@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@VNil@Details@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803269E0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@$00$0A@UIAc_ea_1803269E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IPlayToCharmSession,INowPlayingSessionManagerEventHandler,IPlayToDeviceConnectionPrivEventHandler,IDeviceElementSourceSink>::InternalAddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 68), a2);
}
