/*
 * XREFs of _CInputDialExperienceManager::SendMenuItemWithIconImage_::_1_::dtor$2 @ 0x18027C163
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInputDialExperienceManager::SendMenuItemWithIconImage_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 11);
}
