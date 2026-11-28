/*
 * XREFs of _DragViewTracker::BeginTabOperation_::_1_::dtor$1 @ 0x18017D132
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DragViewTracker::BeginTabOperation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 32));
}
