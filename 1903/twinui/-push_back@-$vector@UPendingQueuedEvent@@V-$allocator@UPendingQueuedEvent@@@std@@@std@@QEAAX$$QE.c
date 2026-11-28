/*
 * XREFs of ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180114430
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180069CA8 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___ @ 0x1801122DC (wil--ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___.c)
 * Callees:
 *     ??0PendingQueuedEvent@@QEAA@$$QEAU0@@Z @ 0x180112524 (--0PendingQueuedEvent@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x18011408C (-_Reserve@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<PendingQueuedEvent>::push_back(
        std::vector<PendingQueuedEvent> *this,
        PendingQueuedEvent *_Val)
{
  PendingQueuedEvent *Mylast; // rcx
  PendingQueuedEvent *Myfirst; // r8
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdi
  PendingQueuedEvent *v10; // rdx

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v7 = (unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    v8 = (__int64)((unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 2;
    v9 = (v8 >> 63) + v8;
    if ( Mylast == this->_Myend )
    {
      std::vector<PendingQueuedEvent>::_Reserve(this, v7);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    v10 = &Myfirst[v9];
  }
  else
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<PendingQueuedEvent>::_Reserve(this, (unsigned __int64)_Val);
      Mylast = this->_Mylast;
    }
    v10 = _Val;
  }
  PendingQueuedEvent::PendingQueuedEvent(Mylast, v10);
  ++this->_Mylast;
}
