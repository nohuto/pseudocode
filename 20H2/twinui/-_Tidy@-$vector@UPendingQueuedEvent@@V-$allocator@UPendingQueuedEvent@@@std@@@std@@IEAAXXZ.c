/*
 * XREFs of ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x180087638
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180050BA0 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x1800874C0 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ @ 0x180113A14 (--1-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ.c)
 *     ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x180113E0C (--_ECShellExperienceDispatcher@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180113B84 (--1PendingQueuedEvent@@QEAA@XZ.c)
 */

void __fastcall std::vector<PendingQueuedEvent>::_Tidy(__int64 a1)
{
  PendingQueuedEvent *v1; // rbx
  PendingQueuedEvent *v3; // rsi

  v1 = *(PendingQueuedEvent **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(PendingQueuedEvent **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        PendingQueuedEvent::~PendingQueuedEvent(v1);
        v1 = (PendingQueuedEvent *)((char *)v1 + 24);
      }
      while ( v1 != v3 );
      v1 = *(PendingQueuedEvent **)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
