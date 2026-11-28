/*
 * XREFs of ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z @ 0x180298E48
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18028DC28 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18028F6D8 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x180297190 (-_Reserve@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K.c)
 */

void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(
        std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char> > *this,
        char *_Val)
{
  char *Mylast; // rcx
  char *Myfirst; // rax
  __int64 v7; // rdi
  char v8; // al

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v7 = _Val - this->_Myfirst;
    if ( Mylast == this->_Myend )
    {
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(
        this,
        (unsigned __int64)_Val);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    v8 = Myfirst[v7];
  }
  else
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(
        this,
        (unsigned __int64)_Val);
      Mylast = this->_Mylast;
    }
    v8 = *_Val;
  }
  *Mylast = v8;
  ++this->_Mylast;
}
