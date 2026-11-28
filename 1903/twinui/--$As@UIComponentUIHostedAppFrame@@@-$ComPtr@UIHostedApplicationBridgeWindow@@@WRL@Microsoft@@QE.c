/*
 * XREFs of ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180310DD8
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180314D10 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 *     ?InvokeBackNavigation@CAppInstanceView@@UEAAJPEAUIUnknown@@@Z @ 0x1803192B0 (-InvokeBackNavigation@CAppInstanceView@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x18031B470 (-ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ.c)
 *     ?SendFocusToApp@CAppInstanceView@@QEAAJXZ @ 0x18031BE60 (-SendFocusToApp@CAppInstanceView@@QEAAJXZ.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803226B0 (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180323540 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
        Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(IHostedApplicationFrameWindow *, GUID *, Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_09889a65_2f52_482e_b22d_634de1a8cd5a,
           p.ptr_);
}
