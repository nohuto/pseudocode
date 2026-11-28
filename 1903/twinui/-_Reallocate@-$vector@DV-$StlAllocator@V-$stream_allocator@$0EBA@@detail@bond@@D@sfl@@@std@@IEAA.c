/*
 * XREFs of ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x180297054
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18028DC28 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x180297190 (-_Reserve@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$_Umove@PEAD@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAPEADPEAD00@Z @ 0x18028C708 (--$_Umove@PEAD@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IE.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(
        std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char> > *this,
        size_t _Count)
{
  bond::detail::stream_allocator<1040> *m_allocator; // rcx
  unsigned __int64 size; // rax
  unsigned __int64 v6; // rax
  char *v7; // rsi
  unsigned __int64 v8; // r8
  signed __int64 v9; // r15
  boost::detail::sp_counted_base *pi; // rdi
  char *buffer; // rcx
  char *v13; // [rsp+58h] [rbp+10h]

  m_allocator = this->_Alval.m_allocator;
  size = m_allocator->size;
  if ( size < _Count )
  {
    v7 = (char *)operator new(_Count);
  }
  else
  {
    v6 = size - _Count;
    m_allocator->size = v6;
    v7 = &m_allocator->buffer[v6];
  }
  try
  {
    v13 = v7;
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Umove<char *>(
      this,
      this->_Myfirst,
      this->_Mylast,
      v7);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::deallocate(&this->_Alval, v13, v8);
    throw;
  }
  v9 = this->_Mylast - this->_Myfirst;
  if ( this->_Myfirst )
  {
    pi = this->_Alval.m_allocatorInstance.pn.pi_;
    if ( pi )
    {
      _InterlockedIncrement(&pi->use_count_);
      if ( _InterlockedExchangeAdd(&pi->use_count_, 0xFFFFFFFF) == 1 )
      {
        pi->dispose(pi);
        if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
          pi->destroy(pi);
      }
    }
    buffer = this->_Alval.m_allocator->buffer;
    if ( this->_Myfirst >= buffer + 1040 || this->_Myfirst < buffer )
      operator delete(this->_Myfirst);
  }
  this->_Myend = &v7[_Count];
  this->_Mylast = &v7[v9];
  this->_Myfirst = v7;
}
