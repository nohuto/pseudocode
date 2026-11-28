/*
 * XREFs of ?SubscribeToServices@CConnectedSearchShellService@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004A190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchShellService::SubscribeToServices(
        CConnectedSearchShellService *this,
        IServiceProvider *pServiceProvider)
{
  bool *p_fGeoLocationRequestInQueue; // rbx

  p_fGeoLocationRequestInQueue = &this->_fGeoLocationRequestInQueue;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_fGeoLocationRequestInQueue);
  return ((__int64 (__fastcall *)(IServiceProvider *, SID *, GUID *, bool *))pServiceProvider->QueryService)(
           pServiceProvider,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           p_fGeoLocationRequestInQueue);
}
