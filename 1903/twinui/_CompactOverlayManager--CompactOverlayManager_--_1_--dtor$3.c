/*
 * XREFs of _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$3 @ 0x1800D93B9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayManager::CompactOverlayManager_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 80)
                                                                                            + 152LL));
}
