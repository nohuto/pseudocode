/*
 * XREFs of _QuietHoursService::QuietHoursService_::_1_::dtor$1 @ 0x1800DA77F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall QuietHoursService::QuietHoursService_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 64)
                                                                                            + 136LL));
}
