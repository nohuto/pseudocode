/*
 * XREFs of _std::_Uninit_move_PendingQueuedEvent___PendingQueuedEvent___std::allocator_PendingQueuedEvent__PendingQueuedEvent__::_1_::catch$0 @ 0x180112495
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180112934 (--1PendingQueuedEvent@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_PendingQueuedEvent___PendingQueuedEvent___std::allocator_PendingQueuedEvent__PendingQueuedEvent__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  PendingQueuedEvent *i; // rbx

  for ( i = *(PendingQueuedEvent **)(a2 + 88); i != *(PendingQueuedEvent **)(a2 + 80); ++i )
    PendingQueuedEvent::~PendingQueuedEvent(i);
  throw;
}
