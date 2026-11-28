/*
 * XREFs of _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$1 @ 0x1801D7576
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DragViewEventSource::_RequestDataForOperation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 48));
}
