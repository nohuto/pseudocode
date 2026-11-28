/*
 * XREFs of ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ @ 0x18011380C
 * Callers:
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::dtor$0 @ 0x1800DCE3E (_CShellExperienceDispatcher--_FlushQueuedEvents_--_1_--dtor$0.c)
 *     _CShellExperienceDispatcher::CShellExperienceDispatcher_::_1_::dtor$3 @ 0x1800E0EB7 (_CShellExperienceDispatcher--CShellExperienceDispatcher_--_1_--dtor$3.c)
 *     _CShellExperienceDispatcher::Close_::_1_::dtor$3 @ 0x1800E0F0D (_CShellExperienceDispatcher--Close_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<PendingQueuedEvent>::~vector<PendingQueuedEvent>(__int64 a1)
{
  std::vector<PendingQueuedEvent>::_Tidy(a1);
}
