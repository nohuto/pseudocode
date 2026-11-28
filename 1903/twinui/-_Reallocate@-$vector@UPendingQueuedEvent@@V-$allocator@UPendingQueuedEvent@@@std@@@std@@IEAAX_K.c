/*
 * XREFs of ?_Reallocate@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x180113F60
 * Callers:
 *     ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x18011408C (-_Reserve@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V?$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YAPEAUPendingQueuedEvent@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPendingQueuedEvent@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180112444 (--$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V-$allocator@UPendingQueuedEvent@@@std@@U1@@std@@Y.c)
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180112934 (--1PendingQueuedEvent@@QEAA@XZ.c)
 */

void __fastcall std::vector<PendingQueuedEvent>::_Reallocate(
        std::vector<PendingQueuedEvent> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<PendingQueuedEvent> > *a4)
{
  PendingQueuedEvent *v6; // rdi
  PendingQueuedEvent *Mylast; // r12
  PendingQueuedEvent *Myfirst; // rbx
  signed __int64 v9; // r15
  PendingQueuedEvent *v10; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v10 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0xAAAAAAAAAAAAAAALL || (v6 = (PendingQueuedEvent *)operator new(24 * _Count), (v10 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<PendingQueuedEvent *,PendingQueuedEvent *,std::allocator<PendingQueuedEvent>,PendingQueuedEvent>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4);
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  v9 = Mylast - this->_Myfirst;
  if ( this->_Myfirst )
  {
    if ( Myfirst != Mylast )
    {
      do
        PendingQueuedEvent::~PendingQueuedEvent(Myfirst++);
      while ( Myfirst != Mylast );
      Myfirst = this->_Myfirst;
    }
    operator delete(Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v9];
  this->_Myfirst = v6;
}
