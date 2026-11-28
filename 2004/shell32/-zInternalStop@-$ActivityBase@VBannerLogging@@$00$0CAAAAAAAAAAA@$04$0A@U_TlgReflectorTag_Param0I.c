/*
 * XREFs of ?zInternalStop@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003D3C0
 * Callers:
 *     ?StopActivity@Initialization@BannerTelemetry@@MEAAXXZ @ 0x18002D5D0 (-StopActivity@Initialization@BannerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DataModelLoad@BannerTelemetry@@MEAAXXZ @ 0x18002D660 (-StopActivity@DataModelLoad@BannerTelemetry@@MEAAXXZ.c)
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z @ 0x180038974 (-Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z.c)
 *     ?Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXI@Z @ 0x18003D510 (-Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXI@Z.c)
 *     ?StopActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x18003F250 (-StopActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@MEAAXXZ @ 0x180099BD0 (-StopActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@MEAAXXZ @ 0x1800A28C0 (-StopActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@MEAAXXZ @ 0x1800A9460 (-StopActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ @ 0x18010FA20 (-StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ.c)
 *     ?StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ @ 0x1801F1660 (-StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ.c)
 *     ?StopActivity@ContextMenu@FileExplorerTelemetry@@MEAAXXZ @ 0x1801F1890 (-StopActivity@ContextMenu@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@AddRemoveAppBar@AppBarTelemetry@@MEAAXXZ @ 0x180259250 (-StopActivity@AddRemoveAppBar@AppBarTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@MEAAXXZ @ 0x1803B0850 (-StopActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@MEAAXXZ @ 0x1803F0FA0 (-StopActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x18042E3F0 (-StopActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x18042E610 (-StopActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@MEAAXXZ @ 0x180477D30 (-StopActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@MEAAXXZ @ 0x1804BD770 (-StopActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003D494 (-LockExclusive@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 */

void __fastcall wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+20h] [rbp-18h] BYREF

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v3);
  v2 = v3;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
