/*
 * XREFs of ?_Destroy@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEAAXPEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@2@0@Z @ 0x180191D3C
 * Callers:
 *     _std::vector_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64__std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_____::_Emplace_reallocate_std::pair_int_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_&___ptr64__::_1_::catch$89 @ 0x18018E52A (_std--vector_std--pair_std--pair_unsigned_long_std--basic_string_wchar_t_std--char_traits_wchar_.c)
 *     _std::vector_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64__std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_____::_Emplace_reallocate_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_&___ptr64__::_1_::catch$89 @ 0x18018E7DE (_std--vector_std--pair_std--pair_unsigned_long_std--basic_string_wchar_t_std--char__ea_18018E7DE.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Destroy(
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
      result = std::wstring::_Tidy_deallocate(v4 + 8);
      v4 += 48LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
