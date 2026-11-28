/*
 * XREFs of ??$As@UIComponentUIEventHandler@@@?$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@@Details@12@@Z @ 0x180310D94
 * Callers:
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x180312F04 (--1CAppInstanceView@@UEAA@XZ.c)
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x18031A1A0 (-OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x18031B470 (-ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IComponentUIHostedActivationManager>::As<IComponentUIEventHandler>(
        Microsoft::WRL::ComPtr<IComponentUIHostedActivationManager> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IComponentUIEventHandler> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(IComponentUIHostedActivationManager *, GUID *, Microsoft::WRL::ComPtr<IComponentUIEventHandler> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_45bbaf13_6292_4eb4_928e_ac591163aa57,
           p.ptr_);
}
