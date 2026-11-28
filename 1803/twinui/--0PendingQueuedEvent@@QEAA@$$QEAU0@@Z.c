/*
 * XREFs of ??0PendingQueuedEvent@@QEAA@$$QEAU0@@Z @ 0x18009B724
 * Callers:
 *     ??$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V?$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YAPEAUPendingQueuedEvent@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPendingQueuedEvent@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18009B2D0 (--$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V-$allocator@UPendingQueuedEvent@@@std@@U1@@std@@Y.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x18009DF94 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PendingQueuedEvent::PendingQueuedEvent(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rdx

  *a1 = *a2;
  a1[1] = a2[1];
  a2[1] = 0LL;
  v2 = a2 + 2;
  a1[2] = 0LL;
  if ( a1 + 2 != v2 )
  {
    a1[2] = *v2;
    *v2 = 0LL;
  }
  return a1;
}
