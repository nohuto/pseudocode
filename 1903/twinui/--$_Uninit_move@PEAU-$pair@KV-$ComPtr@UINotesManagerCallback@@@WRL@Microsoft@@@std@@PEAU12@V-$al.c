/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@U12@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802DD0A0
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1802FFEB8 (-_Reallocate@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$alloca.c)
 * Callees:
 *     <none>
 */

std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *__fastcall std::_Uninit_move<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>(
        Microsoft::WRL::ComPtr<INotesManagerCallback> *_First,
        Microsoft::WRL::ComPtr<INotesManagerCallback> *_Last,
        std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *_Dest,
        std::_Wrap_alloc<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > *a4)
{
  Microsoft::WRL::ComPtr<INotesManagerCallback> *p_second; // r9
  Microsoft::WRL::ComPtr<INotesManagerCallback> *v5; // rcx

  if ( _First != _Last )
  {
    p_second = &_Dest->second;
    v5 = _First + 1;
    do
    {
      _Dest->first = (unsigned int)v5[-1].ptr_;
      p_second->ptr_ = 0LL;
      if ( p_second != v5 )
      {
        p_second->ptr_ = v5->ptr_;
        v5->ptr_ = 0LL;
      }
      ++_Dest;
      p_second += 2;
      v5 += 2;
    }
    while ( &v5[-1] != _Last );
  }
  return _Dest;
}
