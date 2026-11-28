/*
 * XREFs of ?SetHostedApp@CHostedApplicationActivationManager@@UEAAJPEAUIHostedApplication@@@Z @ 0x180130A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180119D10 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::SetHostedApp(
        CHostedApplicationActivationManager *this,
        IHostedApplication *pApp)
{
  int v3; // ebx
  Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> spBridge; // [rsp+40h] [rbp+8h] BYREF

  spBridge.ptr_ = 0LL;
  v3 = Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
         (Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *)&this->_rcPosition.top,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> >)&spBridge);
  if ( v3 >= 0 )
    v3 = spBridge.ptr_->SetHostedApplication(spBridge.ptr_, pApp);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBridge);
  return (unsigned int)v3;
}
