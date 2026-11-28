/*
 * XREFs of ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x180297190
 * Callers:
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z @ 0x180298E48 (-push_back@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x180297054 (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAA.c)
 */

void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(
        std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char> > *this,
        unsigned __int64 _Count)
{
  char *Mylast; // rdx
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // r8
  size_t v5; // rdx

  Mylast = this->_Mylast;
  if ( this->_Myend == Mylast )
  {
    if ( !&this->_Myfirst[~(unsigned __int64)Mylast] )
      std::_Xlength_error("vector<T> too long");
    v3 = this->_Myend - this->_Myfirst;
    v4 = 0LL;
    v5 = Mylast - this->_Myfirst + 1;
    if ( ~(v3 >> 1) >= v3 )
      v4 = v3 + (v3 >> 1);
    if ( v4 >= v5 )
      v5 = v4;
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(this, v5);
  }
}
