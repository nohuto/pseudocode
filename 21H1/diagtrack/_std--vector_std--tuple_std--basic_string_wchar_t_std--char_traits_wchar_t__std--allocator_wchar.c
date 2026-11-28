/*
 * XREFs of _std::vector_std::tuple_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____bool_unsigned_long__std::allocator_std::tuple_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____bool_unsigned_long_____::_Emplace_reallocate_sz_wstring_view_const_&_sz_wstring_view_const_&_bool_int__::_1_::catch$0 @ 0x1802B6F1E
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@YAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@0AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x1801737E8 (--$_Destroy_range@V-$allocator@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 */

void __fastcall __noreturn std::vector_std::tuple_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____bool_unsigned_long__std::allocator_std::tuple_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____bool_unsigned_long_____::_Emplace_reallocate_sz_wstring_view_const___sz_wstring_view_const___bool_int__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
    *(_QWORD *)(a2 + 144),
    *(_QWORD *)(a2 + 56));
  std::_Deallocate<16,0>(*(char **)(a2 + 64), (const struct std::nothrow_t *)(72LL * *(_QWORD *)(a2 + 152)));
  throw;
}
