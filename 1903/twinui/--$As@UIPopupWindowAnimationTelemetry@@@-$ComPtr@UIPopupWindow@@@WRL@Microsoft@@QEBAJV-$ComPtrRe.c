/*
 * XREFs of ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037AD18
 * Callers:
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x18037B960 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x1803A8020 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>(
        Microsoft::WRL::ComPtr<IPopupWindow> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPopupWindowAnimationTelemetry> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(IPopupWindow *, GUID *, Microsoft::WRL::ComPtr<IPopupWindowAnimationTelemetry> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_9301e111_3411_49f0_89e2_bc32b5a6679e,
           p.ptr_);
}
