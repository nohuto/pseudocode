/*
 * XREFs of _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$2 @ 0x18022B190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
