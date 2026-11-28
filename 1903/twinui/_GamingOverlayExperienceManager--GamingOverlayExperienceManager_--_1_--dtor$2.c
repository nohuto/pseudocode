/*
 * XREFs of _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$2 @ 0x1800D9F13
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 80)
                                                                                            + 200LL));
}
