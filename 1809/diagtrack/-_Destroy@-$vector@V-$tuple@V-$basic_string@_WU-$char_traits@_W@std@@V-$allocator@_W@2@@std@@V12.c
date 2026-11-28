/*
 * XREFs of ?_Destroy@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@AEAAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@2@0@Z @ 0x180045234
 * Callers:
 *     _std::vector_std::tuple_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____bool_unsigned_long__std::allocator_std::tuple_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____bool_unsigned_long_____::_Emplace_reallocate_std::basic_string_view_wchar_t_std::char_traits_wchar_t____const_&___ptr64_std::basic_string_view_wchar_t_std::char_traits_wchar_t____const_&___ptr64_bool_int__::_1_::catch$133 @ 0x18003FD73 (_std--vector_std--tuple_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar.c)
 *     _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TagDescription_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TagDescription___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::TagDescription__::_1_::catch$139 @ 0x1802045B2 (_std--vector_Microsoft--Diagnostics--EventTranscriptManager--TagDescription_std--allocator_Micro.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 + 8;
    do
    {
      std::wstring::_Tidy_deallocate(v4 + 32);
      std::wstring::_Tidy_deallocate(v4);
      v4 += 72LL;
      result = v4 - 8;
    }
    while ( v4 - 8 != a3 );
  }
  return result;
}
