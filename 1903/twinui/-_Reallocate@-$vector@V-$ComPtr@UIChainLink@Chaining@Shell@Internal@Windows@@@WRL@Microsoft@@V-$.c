/*
 * XREFs of ?_Reallocate@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1802D4C30
 * Callers:
 *     ?_Reserve@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1802D4E84 (-_Reserve@-$vector@V-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V-$all.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAV?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@V123@@std@@YAPEAV?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802C6B4C (--$_Uninit_move@PEAV-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@PEAV12.c)
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>::_Reallocate(
        std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> > > *a4)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *v6; // rbx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *Mylast; // r12
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *Myfirst; // rdi
  __int64 v9; // r15
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *v10; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v10 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x1FFFFFFFFFFFFFFFLL
      || (v6 = (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)operator new(8 * _Count),
          (v10 = v6) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *,Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *,std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>,Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>(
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
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)Myfirst++);
      while ( Myfirst != Mylast );
      Myfirst = this->_Myfirst;
    }
    operator delete(Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v9];
  this->_Myfirst = v6;
}
