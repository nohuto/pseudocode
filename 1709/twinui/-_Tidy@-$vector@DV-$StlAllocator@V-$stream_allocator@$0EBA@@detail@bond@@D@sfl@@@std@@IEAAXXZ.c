/*
 * XREFs of ?_Tidy@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAXXZ @ 0x1802A27B4
 * Callers:
 *     ??1?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x180299854 (--1-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ @ 0x180299BF4 (--1-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Tidy(
        std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char> > *this)
{
  boost::detail::sp_counted_base *pi; // rdx
  char *buffer; // rcx
  volatile signed __int32 *v4; // [rsp+28h] [rbp-20h]

  if ( this->_Myfirst )
  {
    pi = this->_Alval.m_allocatorInstance.pn.pi_;
    v4 = (volatile signed __int32 *)pi;
    if ( pi )
    {
      _InterlockedIncrement(&pi->use_count_);
      if ( _InterlockedExchangeAdd(&pi->use_count_, 0xFFFFFFFF) == 1 )
      {
        pi->dispose(pi);
        if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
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
