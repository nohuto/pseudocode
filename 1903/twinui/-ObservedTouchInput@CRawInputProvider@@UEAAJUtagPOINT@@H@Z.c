/*
 * XREFs of ?ObservedTouchInput@CRawInputProvider@@UEAAJUtagPOINT@@H@Z @ 0x180362FD0
 * Callers:
 *     <none>
 * Callees:
 *     CRawInputProvider::_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___ @ 0x180362B88 (CRawInputProvider--_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___.c)
 */

__int64 __fastcall CRawInputProvider::ObservedTouchInput(CRawInputProvider *this, tagPOINT ptTouch, int fPointerDown)
{
  CRawInputProvider::ObservedTouchInput::__l2::<lambda_fbd178617b55e88129b2a3f57d06e6a5> v4; // [rsp+20h] [rbp-18h] BYREF
  tagPOINT v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = fPointerDown;
  v5 = ptTouch;
  v4.ptTouch = &v5;
  v4.fPointerDown = &v6;
  CRawInputProvider::_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___(
    (const CRawInputProvider::ObservedTouchInput::__l2::<lambda_fbd178617b55e88129b2a3f57d06e6a5> *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>,
    &v4);
  return 0LL;
}
