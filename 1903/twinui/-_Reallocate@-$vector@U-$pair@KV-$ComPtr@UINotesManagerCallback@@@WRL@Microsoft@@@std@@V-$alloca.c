/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1802FFEB8
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18030051C (-_Reserve@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_move@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@U12@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802DD0A0 (--$_Uninit_move@PEAU-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V-$al.c)
 */

void __fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Reallocate(
        std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > *a4)
{
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v6; // rsi
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Mylast; // r12
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Myfirst; // rbx
  signed __int64 v9; // r14
  INotesManagerCallback *ptr; // rcx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v11; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v11 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0xFFFFFFFFFFFFFFFLL
      || (v6 = (std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *)operator new(16 * _Count),
          (v11 = v6) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>(
      (Microsoft::WRL::ComPtr<INotesManagerCallback> *)this->_Myfirst,
      (Microsoft::WRL::ComPtr<INotesManagerCallback> *)this->_Mylast,
      v6,
      a4);
  }
  catch ( ... )
  {
    operator delete(v11);
    throw;
  }
  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  v9 = (char *)Mylast - (char *)this->_Myfirst;
  if ( this->_Myfirst )
  {
    if ( Myfirst != Mylast )
    {
      do
      {
        ptr = Myfirst->second.ptr_;
        if ( ptr )
        {
          Myfirst->second.ptr_ = 0LL;
          ptr->Release(ptr);
        }
        ++Myfirst;
      }
      while ( Myfirst != Mylast );
      Myfirst = this->_Myfirst;
    }
    operator delete(Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = (std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *)((char *)v6
                                                                                            + (v9 & 0xFFFFFFFFFFFFFFF0uLL));
  this->_Myfirst = v6;
}
