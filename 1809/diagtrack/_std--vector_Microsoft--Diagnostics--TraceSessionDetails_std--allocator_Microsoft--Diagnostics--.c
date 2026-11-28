/*
 * XREFs of _std::vector_Microsoft::Diagnostics::TraceSessionDetails_std::allocator_Microsoft::Diagnostics::TraceSessionDetails___::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_const_&___ptr64_unsigned_long_const_&___ptr64_unsigned_long_const_&___ptr64_unsigned_long_const_&___ptr64_unsigned_long_const_&___ptr64_unsigned_long_const_&___ptr64_unsigned_long_const_&___ptr64_unsigned_long_const_&___ptr64__::_1_::catch$90 @ 0x1802167F7
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V?$allocator@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUTraceSessionDetails@Diagnostics@Microsoft@@0@Z @ 0x1802171E8 (-_Destroy@-$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V-$allocator@UTraceSessionDetails.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::TraceSessionDetails_std::allocator_Microsoft::Diagnostics::TraceSessionDetails___::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_const_____ptr64_unsigned_long_const_____ptr64_unsigned_long_const_____ptr64_unsigned_long_const_____ptr64_unsigned_long_const_____ptr64_unsigned_long_const_____ptr64_unsigned_long_const_____ptr64_unsigned_long_const_____ptr64__::_1_::catch_90(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::TraceSessionDetails>::_Destroy(a1, *(_QWORD *)(a2 + 112), *(_QWORD *)(a2 + 32));
  std::_Deallocate<16,0>(*(void **)(a2 + 40), (const struct std::nothrow_t *)(*(_QWORD *)(a2 + 120) << 6));
  throw;
}
