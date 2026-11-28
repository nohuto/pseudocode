/*
 * XREFs of _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$6 @ 0x1800DC25A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 80)
                                                                                            + 312LL));
}
