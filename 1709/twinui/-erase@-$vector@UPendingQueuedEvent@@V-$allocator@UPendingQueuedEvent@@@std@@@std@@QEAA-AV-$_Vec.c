/*
 * XREFs of ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x180098F54
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800477DC (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x180164360 (-Invoke@CShellExperienceDispatcher@@UEAAJXZ.c)
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180099004 (--1PendingQueuedEvent@@QEAA@XZ.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x180163D98 (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > *__fastcall std::vector<PendingQueuedEvent>::erase(
        std::vector<PendingQueuedEvent> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > _Last_arg)
{
  PendingQueuedEvent *Myfirst; // rbp
  PendingQueuedEvent *Ptr; // rsi
  PendingQueuedEvent *v9; // r14
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > *v10; // rax
  PendingQueuedEvent *Mylast; // r14
  PendingQueuedEvent *v12; // rbp
  PendingQueuedEvent *v13; // r14
  PendingQueuedEvent *i; // rsi

  Myfirst = this->_Myfirst;
  Ptr = _Last_arg._Ptr;
  if ( _First_arg._Ptr == this->_Myfirst && (v9 = this->_Mylast, _Last_arg._Ptr == v9) )
  {
    while ( Myfirst != v9 )
      PendingQueuedEvent::~PendingQueuedEvent(Myfirst++);
    this->_Mylast = this->_Myfirst;
  }
  else if ( _First_arg._Ptr != _Last_arg._Ptr )
  {
    Mylast = this->_Mylast;
    v12 = _First_arg._Ptr;
    if ( _Last_arg._Ptr != Mylast )
    {
      do
        PendingQueuedEvent::operator=(v12++, Ptr++);
      while ( Ptr != Mylast );
    }
    v13 = this->_Mylast;
    for ( i = v12; i != v13; ++i )
      PendingQueuedEvent::~PendingQueuedEvent(i);
    this->_Mylast = v12;
  }
  v10 = result;
  result->_Ptr = _First_arg._Ptr;
  return v10;
}
