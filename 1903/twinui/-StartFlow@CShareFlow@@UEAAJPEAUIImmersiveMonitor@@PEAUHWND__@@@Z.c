/*
 * XREFs of ?StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x1803AA9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x1803A8020 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CShareFlow::StartFlow(CShareFlow *this, IImmersiveMonitor *pMonitor, HWND__ *hwndSource, __int64 a4)
{
  return CFlowBase::_BaseStartFlowHelper(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase> >,
           pMonitor,
           hwndSource,
           a4,
           &ANIMTEL_GUID_SHOWSHAREPANECONTENT);
}
