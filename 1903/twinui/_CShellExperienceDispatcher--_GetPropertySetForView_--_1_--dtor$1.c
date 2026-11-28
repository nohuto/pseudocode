/*
 * XREFs of _CShellExperienceDispatcher::_GetPropertySetForView_::_1_::dtor$1 @ 0x180113D6C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellExperienceDispatcher::_GetPropertySetForView_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 4);
}
