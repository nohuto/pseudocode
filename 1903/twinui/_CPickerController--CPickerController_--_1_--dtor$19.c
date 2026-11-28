/*
 * XREFs of _CPickerController::CPickerController_::_1_::dtor$19 @ 0x1803438CF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::CPickerController_::_1_::dtor_19(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 64)
                                                                                            + 568LL));
}
