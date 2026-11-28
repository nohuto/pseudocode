/*
 * XREFs of ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x180098EAC
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800477DC (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180049100 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ @ 0x18015F7F4 (--1-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ.c)
 *     ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x180163FDC (--_ECShellExperienceDispatcher@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180099004 (--1PendingQueuedEvent@@QEAA@XZ.c)
 */

void __fastcall std::vector<PendingQueuedEvent>::_Tidy(std::vector<PendingQueuedEvent> *this)
{
  PendingQueuedEvent *Myfirst; // rdi
  PendingQueuedEvent *Mylast; // rsi

  Myfirst = this->_Myfirst;
  if ( this->_Myfirst )
  {
    Mylast = this->_Mylast;
    while ( Myfirst != Mylast )
      PendingQueuedEvent::~PendingQueuedEvent(Myfirst++);
    operator delete(this->_Myfirst);
    this->_Myfirst = 0LL;
    this->_Mylast = 0LL;
    this->_Myend = 0LL;
  }
}
