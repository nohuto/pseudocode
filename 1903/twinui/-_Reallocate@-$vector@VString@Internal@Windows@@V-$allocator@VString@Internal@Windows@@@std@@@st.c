/*
 * XREFs of ?_Reallocate@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180186210
 * Callers:
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x180182280 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 *     ?_Reserve@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1801863AC (-_Reserve@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAVString@Internal@Windows@@PEAV123@V?$allocator@VString@Internal@Windows@@@std@@V123@@std@@YAPEAVString@Internal@Windows@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VString@Internal@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18017E880 (--$_Uninit_move@PEAVString@Internal@Windows@@PEAV123@V-$allocator@VString@Internal@Windows@@@std.c)
 */

void __fastcall std::vector<Windows::Internal::String>::_Reallocate(
        std::vector<Windows::Internal::String> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<Windows::Internal::String> > *a4)
{
  Windows::Internal::String *v6; // rbx
  Windows::Internal::String *Mylast; // r12
  Windows::Internal::String *Myfirst; // rdi
  __int64 v9; // r15
  Windows::Internal::String *v10; // [rsp+20h] [rbp-38h]
  std::_Nonscalar_ptr_iterator_tag v11; // [rsp+28h] [rbp-30h]
  Windows::Internal::String *v12; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v12 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x1FFFFFFFFFFFFFFFLL
      || (v6 = (Windows::Internal::String *)operator new(8 * _Count), (v12 = v6) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<Windows::Internal::String *,Windows::Internal::String *,std::allocator<Windows::Internal::String>,Windows::Internal::String>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4,
      v10,
      v11);
  }
  catch ( ... )
  {
    operator delete(v12);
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
      {
        if ( Myfirst->_hstring )
          WindowsDeleteString(Myfirst->_hstring);
        ++Myfirst;
      }
      while ( Myfirst != Mylast );
      Myfirst = this->_Myfirst;
    }
    operator delete(Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v9];
  this->_Myfirst = v6;
}
