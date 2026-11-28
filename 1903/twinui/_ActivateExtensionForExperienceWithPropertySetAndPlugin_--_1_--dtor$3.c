/*
 * XREFs of _ActivateExtensionForExperienceWithPropertySetAndPlugin_::_1_::dtor$3 @ 0x1802248CB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ActivateExtensionForExperienceWithPropertySetAndPlugin_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 12);
}
