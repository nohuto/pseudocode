/*
 * XREFs of _std::vector_Microsoft::Diagnostics::SignatureRequest_std::allocator_Microsoft::Diagnostics::SignatureRequest___::_Emplace_reallocate_bool_&___ptr64_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&___ptr64_unsigned___int64_&___ptr64_bool_const_&___ptr64__::_1_::catch$69 @ 0x180071B3F
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUSignatureRequest@Diagnostics@Microsoft@@0@Z @ 0x1800755FC (-_Destroy@-$vector@USignatureRequest@Diagnostics@Microsoft@@V-$allocator@USignatureRequest@Diagn.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::SignatureRequest_std::allocator_Microsoft::Diagnostics::SignatureRequest___::_Emplace_reallocate_bool_____ptr64_std::basic_string_view_wchar_t_std::char_traits_wchar_t________ptr64_unsigned___int64_____ptr64_bool_const_____ptr64__::_1_::catch_69(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::SignatureRequest>::_Destroy(a1, *(_QWORD *)(a2 + 144), *(_QWORD *)(a2 + 48));
  std::_Deallocate<16,0>(*(void **)(a2 + 64), (const struct std::nothrow_t *)(56LL * *(_QWORD *)(a2 + 56)));
  throw;
}
