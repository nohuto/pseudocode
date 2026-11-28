/*
 * XREFs of ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x180033B7C
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180033A00 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180069CA8 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ @ 0x1801126EC (--1-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ.c)
 *     ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x180112C1C (--_ECShellExperienceDispatcher@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180112934 (--1PendingQueuedEvent@@QEAA@XZ.c)
 */

void __fastcall std::vector<PendingQueuedEvent>::_Tidy(std::vector<PendingQueuedEvent> *this)
{
  PendingQueuedEvent *Myfirst; // rbx
  PendingQueuedEvent *Mylast; // rsi

  Myfirst = this->_Myfirst;
  if ( this->_Myfirst )
  {
    Mylast = this->_Mylast;
    if ( Myfirst != Mylast )
    {
      do
        PendingQueuedEvent::~PendingQueuedEvent(Myfirst++);
      while ( Myfirst != Mylast );
      Myfirst = this->_Myfirst;
    }
    operator delete(Myfirst);
    this->_Myfirst = 0LL;
    this->_Mylast = 0LL;
    this->_Myend = 0LL;
  }
}
