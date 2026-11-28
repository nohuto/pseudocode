/*
 * XREFs of ??$_Uninit_move@PEAVString@Internal@Windows@@PEAV123@V?$allocator@VString@Internal@Windows@@@std@@V123@@std@@YAPEAVString@Internal@Windows@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VString@Internal@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18017E880
 * Callers:
 *     ?_Reallocate@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180186210 (-_Reallocate@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@st.c)
 * Callees:
 *     <none>
 */

Windows::Internal::String *__fastcall std::_Uninit_move<Windows::Internal::String *,Windows::Internal::String *,std::allocator<Windows::Internal::String>,Windows::Internal::String>(
        Windows::Internal::String *_First,
        Windows::Internal::String *_Last,
        Windows::Internal::String *_Dest,
        std::_Wrap_alloc<std::allocator<Windows::Internal::String> > *a4,
        Windows::Internal::String *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  HSTRING *i; // rbx
  Windows::Internal::String *v8; // [rsp+50h] [rbp+18h]
  Windows::Internal::String *_Next; // [rsp+58h] [rbp+20h]

  v8 = _Dest;
  _Next = _Dest;
  try
  {
    while ( _First != _Last )
    {
      _Dest->_hstring = _First->_hstring;
      _First->_hstring = 0LL;
      v8 = ++_Dest;
      ++_First;
    }
  }
  catch ( ... )
  {
    for ( i = &_Next->_hstring; i != (HSTRING *)v8; ++i )
    {
      if ( *i )
        WindowsDeleteString(*i);
    }
    throw;
  }
  return _Dest;
}
