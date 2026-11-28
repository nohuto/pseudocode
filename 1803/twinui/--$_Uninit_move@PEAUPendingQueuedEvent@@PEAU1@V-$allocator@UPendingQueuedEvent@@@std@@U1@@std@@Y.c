/*
 * XREFs of ??$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V?$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YAPEAUPendingQueuedEvent@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPendingQueuedEvent@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18009B2D0
 * Callers:
 *     ?_Reallocate@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x18009D994 (-_Reallocate@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K.c)
 * Callees:
 *     ??0PendingQueuedEvent@@QEAA@$$QEAU0@@Z @ 0x18009B724 (--0PendingQueuedEvent@@QEAA@$$QEAU0@@Z.c)
 */

PendingQueuedEvent *__fastcall std::_Uninit_move<PendingQueuedEvent *,PendingQueuedEvent *,std::allocator<PendingQueuedEvent>,PendingQueuedEvent>(
        __int64 a1,
        __int64 a2,
        PendingQueuedEvent *a3)
{
  PendingQueuedEvent *v3; // r10
  __int64 v5; // r11
  __int64 v6; // r10
  __int64 v7; // r11
  PendingQueuedEvent *i; // rbx
  PendingQueuedEvent *v10; // [rsp+50h] [rbp+18h]

  v10 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        PendingQueuedEvent::PendingQueuedEvent(v3, v5);
        v3 = (PendingQueuedEvent *)(v6 + 24);
        v10 = v3;
        v5 = v7 + 24;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v10; i = (PendingQueuedEvent *)((char *)i + 24) )
      PendingQueuedEvent::~PendingQueuedEvent(i);
    throw;
  }
  return v3;
}
