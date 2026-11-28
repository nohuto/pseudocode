/*
 * XREFs of _CompactOverlayManager::DisplaySettingsChange_::_1_::dtor$1 @ 0x180198F85
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayManager::DisplaySettingsChange_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 19);
}
