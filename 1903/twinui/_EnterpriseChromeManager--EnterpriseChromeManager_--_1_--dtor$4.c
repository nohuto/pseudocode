/*
 * XREFs of _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$4 @ 0x1801FC161
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 64)
                                                                                            + 368LL));
}
