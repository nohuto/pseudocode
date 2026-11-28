/*
 * XREFs of _std::_Uninit_move_PendingQueuedEvent_____ptr64_PendingQueuedEvent_____ptr64_std::allocator_PendingQueuedEvent__PendingQueuedEvent__::_1_::catch$0 @ 0x180114136
 * Callers:
 *     <none>
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180099004 (--1PendingQueuedEvent@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_PendingQueuedEvent_____ptr64_PendingQueuedEvent_____ptr64_std::allocator_PendingQueuedEvent__PendingQueuedEvent__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  PendingQueuedEvent *i; // rbx

  for ( i = *(PendingQueuedEvent **)(a2 + 88); i != *(PendingQueuedEvent **)(a2 + 80); ++i )
    PendingQueuedEvent::~PendingQueuedEvent(i);
  throw;
}
