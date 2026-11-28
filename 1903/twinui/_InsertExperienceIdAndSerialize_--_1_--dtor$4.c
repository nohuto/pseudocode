/*
 * XREFs of _InsertExperienceIdAndSerialize_::_1_::dtor$4 @ 0x180224D33
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall InsertExperienceIdAndSerialize_::_1_::dtor_4(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 6);
}
