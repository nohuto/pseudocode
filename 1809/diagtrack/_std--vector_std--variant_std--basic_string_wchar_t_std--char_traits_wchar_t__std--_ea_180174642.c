/*
 * XREFs of _std::vector_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double__std::allocator_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double_____::_Emplace_reallocate_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double__const_&___ptr64__::_1_::catch$69 @ 0x180174642
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@AEAAXPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@0@Z @ 0x18018052C (-_Destroy@-$vector@V-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_.c)
 */

void __fastcall __noreturn std::vector_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double__std::allocator_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double_____::_Emplace_reallocate_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double__const_____ptr64__::_1_::catch_69(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::variant<std::wstring,__int64,unsigned __int64,double>>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 144),
    *(_QWORD *)(a2 + 56));
  std::_Deallocate<16,0>(*(void **)(a2 + 64), (const struct std::nothrow_t *)(40LL * *(_QWORD *)(a2 + 168)));
  throw;
}
