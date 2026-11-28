/*
 * XREFs of _CShellExperienceDispatcher::_InitializePropertySet_::_1_::dtor$0 @ 0x180113E22
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellExperienceDispatcher::_InitializePropertySet_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 12);
}
