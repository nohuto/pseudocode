/*
 * XREFs of _CSingleViewShellExperience::WaitForWindowReadyForPresentation_::_1_::dtor$4 @ 0x18022A67E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSingleViewShellExperience::WaitForWindowReadyForPresentation_::_1_::dtor_4(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 11);
}
