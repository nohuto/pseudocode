/*
 * XREFs of ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ @ 0x18028EC10
 * Callers:
 *     _bond::detail::basic_string_stream_1024_::basic_string_stream_1024__::_1_::dtor$1 @ 0x18028DCAB (_bond--detail--basic_string_stream_1024_--basic_string_stream_1024__--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAXXZ @ 0x18029758C (-_Tidy@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::~vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>(
        std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char> > *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Tidy(this);
  pi = this->_Alval.m_allocatorInstance.pn.pi_;
  if ( pi && _InterlockedExchangeAdd(&pi->use_count_, 0xFFFFFFFF) == 1 )
  {
    pi->dispose(pi);
    if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
      pi->destroy(pi);
  }
}
