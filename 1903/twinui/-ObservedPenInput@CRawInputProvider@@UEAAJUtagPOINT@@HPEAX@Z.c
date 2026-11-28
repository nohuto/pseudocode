/*
 * XREFs of ?ObservedPenInput@CRawInputProvider@@UEAAJUtagPOINT@@HPEAX@Z @ 0x180362F80
 * Callers:
 *     <none>
 * Callees:
 *     CRawInputProvider::_ForEachListener_8__lambda_f58a8a3d6c28c0ff783a77b3c8a40877___ @ 0x180362C18 (CRawInputProvider--_ForEachListener_8__lambda_f58a8a3d6c28c0ff783a77b3c8a40877___.c)
 */

__int64 __fastcall CRawInputProvider::ObservedPenInput(
        CRawInputProvider *this,
        tagPOINT ptPen,
        int fPointerDown,
        void *hDevice)
{
  CRawInputProvider::ObservedPenInput::__l2::<lambda_f58a8a3d6c28c0ff783a77b3c8a40877> v5; // [rsp+20h] [rbp-28h] BYREF
  tagPOINT v6; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF
  void *v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = hDevice;
  v7 = fPointerDown;
  v6 = ptPen;
  v5.ptPen = &v6;
  v5.fPointerDown = &v7;
  v5.hDevice = &v8;
  CRawInputProvider::_ForEachListener_8__lambda_f58a8a3d6c28c0ff783a77b3c8a40877___(
    (const CRawInputProvider::ObservedPenInput::__l2::<lambda_f58a8a3d6c28c0ff783a77b3c8a40877> *)&this[-1].Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> > >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> > >,
    &v5);
  return 0LL;
}
