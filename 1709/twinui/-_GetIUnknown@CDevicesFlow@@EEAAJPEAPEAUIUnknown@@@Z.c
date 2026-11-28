/*
 * XREFs of ?_GetIUnknown@CDevicesFlow@@EEAAJPEAPEAUIUnknown@@@Z @ 0x1803C0190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::_GetIUnknown(CDevicesFlow *this, IUnknown **ppUnk)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>>(
           (CDevicesFlow *)((char *)this - 32),
           &GUID_00000000_0000_0000_c000_000000000046,
           (void **)ppUnk);
}
