/*
 * XREFs of _ModalExperienceDialog::ComputeNewTargetOwner_::_1_::dtor$1 @ 0x1802CA6D4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalExperienceDialog::ComputeNewTargetOwner_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 19);
}
