/*
 * XREFs of ?_Tidy@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAXXZ @ 0x18029758C
 * Callers:
 *     ??1?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18028E630 (--1-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ @ 0x18028EC10 (--1-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Tidy(
        std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char> > *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  char *buffer; // rcx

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
    this->_Myfirst = 0LL;
    this->_Mylast = 0LL;
    this->_Myend = 0LL;
  }
}
