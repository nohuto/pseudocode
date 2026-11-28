/*
 * XREFs of _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$1 @ 0x1800D9387
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayManager::CompactOverlayManager_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 80)
                                                                                            + 136LL));
}
