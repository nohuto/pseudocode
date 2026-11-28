/*
 * XREFs of ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802DE7F0
 * Callers:
 *     wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x1802DC6C4 (wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___.c)
 *     wil::details::functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___::Run @ 0x1802E3E60 (wil--details--functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_copy@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802DCEE8 (--$_Uninit_copy@PEAU-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V-$al.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAA_N_K@Z @ 0x1802F9A48 (-_Buy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@.c)
 *     ?clear@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180304158 (-clear@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *__fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::operator=(
        std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *this,
        const std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *_Right,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > *a4)
{
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Myfirst; // rsi
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Mylast; // r12
  unsigned __int64 v9; // rcx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v10; // r15
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v11; // rbx
  unsigned __int64 v12; // r13
  INotesManagerCallback *ptr; // r15
  INotesManagerCallback *v14; // rcx
  Microsoft::WRL::ComPtr<INotesManagerCallback> *p_second; // rbx
  INotesManagerCallback *v16; // rcx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v17; // rax
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v18; // r13
  INotesManagerCallback *v19; // r15
  INotesManagerCallback *v20; // rcx
  INotesManagerCallback *v21; // rcx
  std::_Wrap_alloc<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > *v22; // r9
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v23; // [rsp+70h] [rbp+8h] BYREF

  v23.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this;
  if ( this != _Right )
  {
    Myfirst = _Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( _Right->_Myfirst == Mylast )
    {
      std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::clear(this);
      return this;
    }
    v9 = Mylast - Myfirst;
    v10 = this->_Mylast;
    v11 = this->_Myfirst;
    v12 = v10 - this->_Myfirst;
    if ( v9 <= v12 )
    {
      if ( Myfirst != Mylast )
      {
        do
        {
          v11->first = Myfirst->first;
          ptr = Myfirst->second.ptr_;
          if ( v11->second.ptr_ != ptr )
          {
            v23.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)Myfirst->second.ptr_;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
            v14 = v11->second.ptr_;
            v11->second.ptr_ = ptr;
            if ( v14 )
              v14->Release(v14);
          }
          ++v11;
          ++Myfirst;
        }
        while ( Myfirst != Mylast );
        v10 = this->_Mylast;
      }
      if ( v11 != v10 )
      {
        p_second = &v11->second;
        do
        {
          v16 = p_second->ptr_;
          if ( p_second->ptr_ )
          {
            p_second->ptr_ = 0LL;
            v16->Release(v16);
          }
          p_second += 2;
        }
        while ( &p_second[-1] != (Microsoft::WRL::ComPtr<INotesManagerCallback> *)v10 );
      }
      v17 = (std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *)((char *)this->_Myfirst
                                                                                      + (((char *)_Right->_Mylast
                                                                                        - (char *)_Right->_Myfirst) & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_26:
      this->_Mylast = v17;
      return this;
    }
    if ( v9 <= this->_Myend - v11 )
    {
      v18 = &Myfirst[v12];
      if ( Myfirst != v18 )
      {
        do
        {
          v11->first = Myfirst->first;
          v19 = Myfirst->second.ptr_;
          if ( v11->second.ptr_ != v19 )
          {
            v23.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)Myfirst->second.ptr_;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
            v20 = v11->second.ptr_;
            v11->second.ptr_ = v19;
            if ( v20 )
              v20->Release(v20);
          }
          ++v11;
          ++Myfirst;
        }
        while ( Myfirst != v18 );
        v10 = this->_Mylast;
        Mylast = _Right->_Mylast;
      }
      v17 = std::_Uninit_copy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
              v18,
              Mylast,
              v10,
              a4);
      goto LABEL_26;
    }
    if ( v11 )
    {
      if ( v11 != v10 )
      {
        do
        {
          v21 = v11->second.ptr_;
          if ( v21 )
          {
            v11->second.ptr_ = 0LL;
            v21->Release(v21);
          }
          ++v11;
        }
        while ( v11 != v10 );
        v11 = this->_Myfirst;
      }
      operator delete(v11);
    }
    if ( std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Buy(
           (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)this,
           _Right->_Mylast - _Right->_Myfirst) )
    {
      try
      {
        this->_Mylast = std::_Uninit_copy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
                          _Right->_Myfirst,
                          _Right->_Mylast,
                          this->_Myfirst,
                          v22);
      }
      catch ( ... )
      {
        std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy((std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *)v23.ptr_);
        throw;
      }
    }
  }
  return this;
}
