/*
 * XREFs of _ModalExperienceDialog::OnPinnedChanged_::_1_::dtor$0 @ 0x1802CD93D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalExperienceDialog::OnPinnedChanged_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 9);
}
