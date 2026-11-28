/*
 * XREFs of _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$8 @ 0x1800DC28C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 80)
                                                                                            + 328LL));
}
