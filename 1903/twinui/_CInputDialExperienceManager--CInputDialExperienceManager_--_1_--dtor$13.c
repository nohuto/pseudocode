/*
 * XREFs of _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$13 @ 0x1800D9921
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 96)
                                                                                            + 496LL));
}
