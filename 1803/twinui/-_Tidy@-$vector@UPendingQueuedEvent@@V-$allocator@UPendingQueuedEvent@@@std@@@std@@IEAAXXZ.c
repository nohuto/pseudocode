/*
 * XREFs of ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x1800432BC
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002A630 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ @ 0x1800961C0 (--1-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ.c)
 *     ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x18009BD90 (--_ECShellExperienceDispatcher@@UEAAPEAXI@Z.c)
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x18009BED0 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x18009B97C (--1PendingQueuedEvent@@QEAA@XZ.c)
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
