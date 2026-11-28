/*
 * XREFs of _CSingleViewShellExperience::OnEventQueued_::_1_::dtor$2 @ 0x1802274CE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSingleViewShellExperience::OnEventQueued_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 7);
}
