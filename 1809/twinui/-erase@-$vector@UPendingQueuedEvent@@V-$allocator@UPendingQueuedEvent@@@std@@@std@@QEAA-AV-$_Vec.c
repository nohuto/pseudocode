/*
 * XREFs of ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x18004A1C8
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004A060 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x1800F1830 (-Invoke@CShellExperienceDispatcher@@UEAAJXZ.c)
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x1800F0FBC (--1PendingQueuedEvent@@QEAA@XZ.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x1800F10D0 (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

PendingQueuedEvent **__fastcall std::vector<PendingQueuedEvent>::erase(
        PendingQueuedEvent **a1,
        PendingQueuedEvent **a2,
        PendingQueuedEvent *a3,
        PendingQueuedEvent *a4)
{
  PendingQueuedEvent *v4; // rdi
  PendingQueuedEvent *v5; // rbp
  PendingQueuedEvent *v9; // r14
  PendingQueuedEvent **result; // rax
  PendingQueuedEvent *v11; // r14
  PendingQueuedEvent *i; // rbp

  v4 = *a1;
  v5 = a4;
  if ( a3 == *a1 && (v9 = a1[1], a4 == v9) )
  {
    if ( v4 != v9 )
    {
      do
      {
        PendingQueuedEvent::~PendingQueuedEvent(v4);
        v4 = (PendingQueuedEvent *)((char *)v4 + 24);
      }
      while ( v4 != v9 );
      v4 = *a1;
    }
  }
  else
  {
    if ( a3 == a4 )
      goto LABEL_5;
    v11 = a1[1];
    v4 = a3;
    if ( a4 != v11 )
    {
      do
      {
        PendingQueuedEvent::operator=(v4, v5);
        v4 = (PendingQueuedEvent *)((char *)v4 + 24);
        v5 = (PendingQueuedEvent *)((char *)v5 + 24);
      }
      while ( v5 != v11 );
      v11 = a1[1];
    }
    for ( i = v4; i != v11; i = (PendingQueuedEvent *)((char *)i + 24) )
      PendingQueuedEvent::~PendingQueuedEvent(i);
  }
  a1[1] = v4;
LABEL_5:
  result = a2;
  *a2 = a3;
  return result;
}
