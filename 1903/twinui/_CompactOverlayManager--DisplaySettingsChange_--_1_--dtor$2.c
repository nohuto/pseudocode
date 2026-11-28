/*
 * XREFs of _CompactOverlayManager::DisplaySettingsChange_::_1_::dtor$2 @ 0x180198F91
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayManager::DisplaySettingsChange_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 6);
}
