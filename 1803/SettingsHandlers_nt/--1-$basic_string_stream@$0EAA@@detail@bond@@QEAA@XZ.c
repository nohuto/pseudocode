/*
 * XREFs of ??1?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x180105434
 * Callers:
 *     _bond::InputBuffer::EofException_::_1_::dtor$0 @ 0x180106540 (_bond--InputBuffer--EofException_--_1_--dtor$0.c)
 *     _bond::UnknownProtocolException_::_1_::dtor$0 @ 0x180108527 (_bond--UnknownProtocolException_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAXXZ @ 0x18010A2F0 (-_Tidy@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::detail::basic_string_stream<1024>::~basic_string_stream<1024>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  volatile signed __int32 *v3; // rbx

  v1 = a1 + 1048;
  result = std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Tidy(a1 + 1048);
  v3 = *(volatile signed __int32 **)(v1 + 32);
  if ( v3 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      result = (unsigned int)_InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  return result;
}
