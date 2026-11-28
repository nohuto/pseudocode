/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@KVString@Internal@Windows@@@std@@PEAU12@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@U12@@std@@YAPEAU?$pair@KVString@Internal@Windows@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18017E7E0
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IEAAX_K@Z @ 0x1801860F4 (-_Reallocate@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Int.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
std::pair<unsigned long,Windows::Internal::String> *__fastcall std::_Uninit_move<std::pair<unsigned long,Windows::Internal::String> *,std::pair<unsigned long,Windows::Internal::String> *,std::allocator<std::pair<unsigned long,Windows::Internal::String>>,std::pair<unsigned long,Windows::Internal::String>>(
        std::pair<unsigned long,Windows::Internal::String> *_First,
        std::pair<unsigned long,Windows::Internal::String> *_Last,
        std::pair<unsigned long,Windows::Internal::String> *_Dest,
        std::_Wrap_alloc<std::allocator<std::pair<unsigned long,Windows::Internal::String> > > *a4,
        std::pair<unsigned long,Windows::Internal::String> *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  HSTRING *p_hstring; // rbx
  std::pair<unsigned long,Windows::Internal::String> *v8; // [rsp+50h] [rbp+18h]
  std::pair<unsigned long,Windows::Internal::String> *_Next; // [rsp+58h] [rbp+20h]

  v8 = _Dest;
  _Next = _Dest;
  try
  {
    while ( _First != _Last )
    {
      _Dest->first = _First->first;
      _Dest->second._hstring = _First->second._hstring;
      _First->second._hstring = 0LL;
      v8 = ++_Dest;
      ++_First;
    }
  }
  catch ( ... )
  {
    if ( _Next != v8 )
    {
      p_hstring = &_Next->second._hstring;
      do
      {
        if ( *p_hstring )
          WindowsDeleteString(*p_hstring);
        p_hstring += 2;
      }
      while ( p_hstring - 1 != (HSTRING *)v8 );
    }
    throw;
  }
  return _Dest;
}
