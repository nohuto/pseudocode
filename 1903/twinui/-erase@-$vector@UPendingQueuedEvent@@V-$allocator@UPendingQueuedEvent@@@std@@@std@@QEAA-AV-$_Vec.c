/*
 * XREFs of ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x18006A20C
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180069CA8 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x1801130C0 (-Invoke@CShellExperienceDispatcher@@UEAAJXZ.c)
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180112934 (--1PendingQueuedEvent@@QEAA@XZ.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x1801129DC (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > *__fastcall std::vector<PendingQueuedEvent>::erase(
        std::vector<PendingQueuedEvent> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > _Last_arg)
{
  PendingQueuedEvent *Myfirst; // rdi
  PendingQueuedEvent *Ptr; // rbp
  PendingQueuedEvent *v9; // r14
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > *v10; // rax
  PendingQueuedEvent *Mylast; // r14
  PendingQueuedEvent *i; // rbp

  Myfirst = this->_Myfirst;
  Ptr = _Last_arg._Ptr;
  if ( _First_arg._Ptr == this->_Myfirst && (v9 = this->_Mylast, _Last_arg._Ptr == v9) )
  {
    if ( Myfirst != v9 )
    {
      do
        PendingQueuedEvent::~PendingQueuedEvent(Myfirst++);
      while ( Myfirst != v9 );
      Myfirst = this->_Myfirst;
    }
  }
  else
  {
    if ( _First_arg._Ptr == _Last_arg._Ptr )
      goto LABEL_5;
    Mylast = this->_Mylast;
    Myfirst = _First_arg._Ptr;
    if ( _Last_arg._Ptr != Mylast )
    {
      do
        PendingQueuedEvent::operator=(Myfirst++, Ptr++);
      while ( Ptr != Mylast );
      Mylast = this->_Mylast;
    }
    for ( i = Myfirst; i != Mylast; ++i )
      PendingQueuedEvent::~PendingQueuedEvent(i);
  }
  this->_Mylast = Myfirst;
LABEL_5:
  v10 = result;
  result->_Ptr = _First_arg._Ptr;
  return v10;
}
