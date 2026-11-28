/*
 * XREFs of _CImmersiveHotkeyNotification::_InvokeSoftLanding_::_1_::dtor$2 @ 0x18026761D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveHotkeyNotification::_InvokeSoftLanding_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 7);
}
