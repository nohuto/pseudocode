/*
 * XREFs of ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180119D10
 * Callers:
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x18011B42C (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 *     ?AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ @ 0x18012F460 (-AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ.c)
 *     ?SetAppWindow@CHostedApplicationActivationManager@@UEAAJJ@Z @ 0x180130940 (-SetAppWindow@CHostedApplicationActivationManager@@UEAAJJ@Z.c)
 *     ?SetHostedApp@CHostedApplicationActivationManager@@UEAAJPEAUIHostedApplication@@@Z @ 0x180130A20 (-SetHostedApp@CHostedApplicationActivationManager@@UEAAJPEAUIHostedApplication@@@Z.c)
 *     ?SetAppWindow@ComponentUIHostedActivationManager@@UEAAJJ@Z @ 0x180324390 (-SetAppWindow@ComponentUIHostedActivationManager@@UEAAJJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
        Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(IHostedApplicationFrameWindow *, GUID *, Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_95fcc048_4723_43dc_a407_f8ea1f20e9ed,
           p.ptr_);
}
