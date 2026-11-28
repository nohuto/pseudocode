/*
 * XREFs of ??$_Uninit_move@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@V123@@std@@YAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803E822C
 * Callers:
 *     ?_Reallocate@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1803EB08C (-_Reallocate@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *__fastcall std::_Uninit_move<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>(
        Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *_First,
        Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *_Last,
        Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *_Dest,
        std::_Wrap_alloc<std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> > > *a4)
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
