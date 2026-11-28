/*
 * XREFs of _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$9 @ 0x1800DBD58
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 80)
                                                                                            + 808LL));
}
