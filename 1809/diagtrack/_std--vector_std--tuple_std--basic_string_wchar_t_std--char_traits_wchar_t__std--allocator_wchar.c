/*
 * XREFs of _std::vector_std::tuple_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____bool_unsigned_long__std::allocator_std::tuple_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____bool_unsigned_long_____::_Emplace_reallocate_std::basic_string_view_wchar_t_std::char_traits_wchar_t____const_&___ptr64_std::basic_string_view_wchar_t_std::char_traits_wchar_t____const_&___ptr64_bool_int__::_1_::catch$133 @ 0x18003FD73
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@AEAAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@2@0@Z @ 0x180045234 (-_Destroy@-$vector@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12.c)
 */

void __fastcall __noreturn std::vector_std::tuple_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____bool_unsigned_long__std::allocator_std::tuple_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____bool_unsigned_long_____::_Emplace_reallocate_std::basic_string_view_wchar_t_std::char_traits_wchar_t____const_____ptr64_std::basic_string_view_wchar_t_std::char_traits_wchar_t____const_____ptr64_bool_int__::_1_::catch_133(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 144),
    *(_QWORD *)(a2 + 48));
  std::_Deallocate<16,0>(*(void **)(a2 + 56), (const struct std::nothrow_t *)(72LL * *(_QWORD *)(a2 + 152)));
  throw;
}
