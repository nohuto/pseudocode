/*
 * XREFs of ??$_Uninit_move@PEAV?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@V123@@std@@YAPEAV?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802C6B4C
 * Callers:
 *     ?_Reallocate@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1802D4C30 (-_Reallocate@-$vector@V-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V-$.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *__fastcall std::_Uninit_move<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *,Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *,std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>,Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *_First,
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *_Last,
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *_Dest,
        std::_Wrap_alloc<std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> > > *a4)
{
  while ( _First != _Last )
  {
    _Dest->ptr_ = 0LL;
    if ( _Dest != _First )
    {
      _Dest->ptr_ = _First->ptr_;
      _First->ptr_ = 0LL;
    }
    ++_Dest;
    ++_First;
  }
  return _Dest;
}
