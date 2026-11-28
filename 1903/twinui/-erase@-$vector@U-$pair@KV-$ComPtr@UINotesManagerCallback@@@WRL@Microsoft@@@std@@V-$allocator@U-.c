/*
 * XREFs of ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1803045DC
 * Callers:
 *     ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x1802F9370 (-UnRegisterCallback@NotesManager@@EEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > > *__fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::erase(
        std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > > _Where)
{
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Mylast; // rdi
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v4; // r14
  Microsoft::WRL::ComPtr<INotesManagerCallback> *p_second; // rsi
  INotesManagerCallback *ptr; // rax
  INotesManagerCallback *v10; // rcx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v11; // rsi
  INotesManagerCallback *v12; // rcx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > > *v13; // rax
  char v14; // [rsp+40h] [rbp+8h] BYREF

  Mylast = this->_Mylast;
  v4 = _Where._Ptr + 1;
  if ( _Where._Ptr + 1 != Mylast )
  {
    p_second = &_Where._Ptr[1].second;
    do
    {
      LODWORD(p_second[-3].ptr_) = v4->first;
      ptr = 0LL;
      if ( &v14 != (char *)p_second )
      {
        ptr = p_second->ptr_;
        p_second->ptr_ = 0LL;
      }
      v10 = p_second[-2].ptr_;
      p_second[-2].ptr_ = ptr;
      if ( v10 )
        v10->Release(v10);
      ++v4;
      p_second += 2;
    }
    while ( v4 != Mylast );
    Mylast = this->_Mylast;
  }
  v11 = Mylast - 1;
  do
  {
    v12 = v11->second.ptr_;
    if ( v12 )
    {
      v11->second.ptr_ = 0LL;
      v12->Release(v12);
    }
    ++v11;
  }
  while ( v11 != Mylast );
  --this->_Mylast;
  v13 = result;
  result->_Ptr = _Where._Ptr;
  return v13;
}
