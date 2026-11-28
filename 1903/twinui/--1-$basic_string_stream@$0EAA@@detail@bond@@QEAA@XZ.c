/*
 * XREFs of ??1?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18028E630
 * Callers:
 *     _bond::InputBuffer::EofException_::_1_::dtor$0 @ 0x1802912E8 (_bond--InputBuffer--EofException_--_1_--dtor$0.c)
 *     _bond::UnknownProtocolException_::_1_::dtor$0 @ 0x18029463B (_bond--UnknownProtocolException_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAXXZ @ 0x18029758C (-_Tidy@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::detail::basic_string_stream<1024>::~basic_string_stream<1024>(
        bond::detail::basic_string_stream<1024> *this)
{
  std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char> > *p_buffer; // rbx
  volatile signed __int32 *pi; // rbx

  p_buffer = &this->buffer;
  std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Tidy(&this->buffer);
  pi = (volatile signed __int32 *)p_buffer->_Alval.m_allocatorInstance.pn.pi_;
  if ( pi && _InterlockedExchangeAdd(pi + 2, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 8LL))(pi);
    if ( _InterlockedExchangeAdd(pi + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
  }
}
