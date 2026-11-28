/*
 * XREFs of ?_Destroy@?$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V?$allocator@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUTraceSessionDetails@Diagnostics@Microsoft@@0@Z @ 0x1802171E8
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::TraceSessionDetails_std::allocator_Microsoft::Diagnostics::TraceSessionDetails___::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_const_&___ptr64_unsigned_long_const_&___ptr64_unsigned_long_const_&___ptr64_unsigned_long_const_&___ptr64_unsigned_long_const_&___ptr64_unsigned_long_const_&___ptr64_unsigned_long_const_&___ptr64_unsigned_long_const_&___ptr64__::_1_::catch$90 @ 0x1802167F7 (_std--vector_Microsoft--Diagnostics--TraceSessionDetails_std--allocator_Microsoft--Diagnostics--.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::TraceSessionDetails>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::wstring::_Tidy_deallocate(v4);
      v4 += 64LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
