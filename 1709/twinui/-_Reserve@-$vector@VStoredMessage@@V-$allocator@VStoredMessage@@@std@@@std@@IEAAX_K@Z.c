/*
 * XREFs of ?_Reserve@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x180412DD0
 * Callers:
 *     ?push_back@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAAX$$QEAVStoredMessage@@@Z @ 0x180413024 (-push_back@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@QEAAX$$QEAVStoredMe.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800EF454 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x180412C40 (-_Reallocate@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<StoredMessage>::_Reserve(std::vector<StoredMessage> *this, unsigned __int64 _Count)
{
  StoredMessage *Myend; // rcx
  StoredMessage *Mylast; // r8
  signed __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx

  Myend = this->_Myend;
  Mylast = this->_Mylast;
  if ( !(Myend - Mylast) )
  {
    v5 = Mylast - this->_Myfirst;
    if ( v5 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = (unsigned __int128)(((char *)Myend - (char *)this->_Myfirst) * (__int128)0x6666666666666667LL) >> 64;
    v8 = 0LL;
    v9 = ((unsigned __int64)v7 >> 63) + (v7 >> 4);
    if ( 0x666666666666666LL - (v9 >> 1) >= v9 )
      v8 = v9 + (v9 >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    std::vector<StoredMessage>::_Reallocate(this, v6, v6, (std::_Wrap_alloc<std::allocator<StoredMessage> > *)this);
  }
}
