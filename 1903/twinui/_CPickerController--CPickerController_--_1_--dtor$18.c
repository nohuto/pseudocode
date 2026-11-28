/*
 * XREFs of _CPickerController::CPickerController_::_1_::dtor$18 @ 0x1803438BC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::CPickerController_::_1_::dtor_18(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 64)
                                                                                            + 560LL));
}
