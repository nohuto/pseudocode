/*
 * XREFs of ?RuntimeClassInitialize@DevicesCharmUISession@@QEAAJPEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@@Z @ 0x180391C30
 * Callers:
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEAPEAVCDevicesFlow@@$$QEAPEAUIUnknown@@$$QEAPEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x18038F958 (--$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesChar.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180391A70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAc_ea_180391A70.c)
 */

__int64 __fastcall DevicesCharmUISession::RuntimeClassInitialize(
        DevicesCharmUISession *this,
        CDevicesFlow *pDevicesFlow,
        IImmersiveMonitor *pUnkUIObject,
        ISplashScreen *pDevicesCharmSqmWriter,
        DEVICESFLOW_FLAGS dfFlags)
{
  CDevicesFlow *ptr; // rcx

  ptr = this->_spDevicesFlow.ptr_;
  if ( ptr != pDevicesFlow )
  {
    if ( pDevicesFlow )
    {
      _InterlockedIncrement(&pDevicesFlow->refcount_);
      ptr = this->_spDevicesFlow.ptr_;
    }
    this->_spDevicesFlow.ptr_ = pDevicesFlow;
    if ( ptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Release(ptr);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->_spUnkUIObject,
    pUnkUIObject);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spDevicesCharmSqmWriter,
    pDevicesCharmSqmWriter);
  this->_dfFlags = dfFlags;
  return 0LL;
}
