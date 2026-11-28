/*
 * XREFs of ?_Reallocate@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180412B3C
 * Callers:
 *     ?_Reserve@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180412D54 (-_Reserve@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$a.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_move@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@V123@@std@@YAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18040FD38 (--$_Uninit_move@PEAV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV.c)
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reallocate(
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> > > *a4)
{
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *v6; // rbx
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *Mylast; // r12
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *Myfirst; // rsi
  __int64 v9; // r15
  SttInternal::IInternalMessageReceivedListener *ptr; // rcx
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *v11; // [rsp+20h] [rbp-38h]
  std::_Nonscalar_ptr_iterator_tag v12; // [rsp+28h] [rbp-30h]
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *v13; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v13 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x1FFFFFFFFFFFFFFFLL
      || (v6 = (Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *)operator new(8 * _Count),
          (v13 = v6) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4,
      v11,
      v12);
  }
  catch ( ... )
  {
    operator delete(v13);
    throw;
  }
  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  v9 = Mylast - this->_Myfirst;
  if ( this->_Myfirst )
  {
    while ( Myfirst != Mylast )
    {
      ptr = Myfirst->ptr_;
      if ( Myfirst->ptr_ )
      {
        Myfirst->ptr_ = 0LL;
        ptr->Release(ptr);
      }
      ++Myfirst;
    }
    operator delete(this->_Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v9];
  this->_Myfirst = v6;
}
