/*
 * XREFs of ?ObservedTouchInput@CEdgeUiInput@@UEAAJUtagPOINT@@H@Z @ 0x1801F80C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedTouchInput(CEdgeUiInput *this, tagPOINT ptTouch, int fPointerDown)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>_vtbl *v3; // rcx
  __int64 result; // rax

  v3 = this->lpVtbl;
  result = 0LL;
  if ( v3 )
  {
    if ( !fPointerDown )
      return (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>_vtbl *, tagPOINT))v3->QueryInterface
              + 8))(
               v3,
               ptTouch);
  }
  return result;
}
