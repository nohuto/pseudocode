/*
 * XREFs of ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x1801129DC
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180069CA8 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x18006A20C (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 * Callees:
 *     <none>
 */

PendingQueuedEvent *__fastcall PendingQueuedEvent::operator=(PendingQueuedEvent *this, PendingQueuedEvent *other)
{
  Windows::Foundation::Collections::IPropertySet *ptr; // rcx

  if ( this != other )
  {
    this->hwnd = other->hwnd;
    WindowsDeleteString(this->eventName.hstr_);
    this->eventName.hstr_ = 0LL;
    this->eventName.hstr_ = other->eventName.hstr_;
    other->eventName.hstr_ = 0LL;
    ptr = this->propertySet.ptr_;
    this->propertySet.ptr_ = other->propertySet.ptr_;
    other->propertySet.ptr_ = ptr;
  }
  return this;
}
