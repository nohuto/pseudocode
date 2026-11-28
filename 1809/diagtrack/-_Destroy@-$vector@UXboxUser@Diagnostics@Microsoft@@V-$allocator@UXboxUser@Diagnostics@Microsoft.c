/*
 * XREFs of ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x18009C5B0
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::XboxUser_std::allocator_Microsoft::Diagnostics::XboxUser___::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const_&___ptr64_unsigned_long_const_&___ptr64__::_1_::catch$74 @ 0x180095BF8 (_std--vector_Microsoft--Diagnostics--XboxUser_std--allocator_Microsoft--Diagnostics--XboxUser___.c)
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Emplace_reallocate_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&___ptr64__::_1_::catch$69 @ 0x180158991 (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnostics--Property.c)
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Emplace_reallocate_unsigned___int64_const_&___ptr64__::_1_::catch$73 @ 0x180158E74 (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnost_ea_180158E74.c)
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Emplace_reallocate_Microsoft::Diagnostics::PropertyKey__::_1_::catch$82 @ 0x1801597BC (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnost_ea_1801597BC.c)
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::catch$69 @ 0x180161261 (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnost_ea_180161261.c)
 *     _std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Resize__lambda_ec1a72ddc2de7df1b737972e145a6f33____::_1_::catch$66 @ 0x1801C1F3B (_std--vector_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::wstring::_Tidy_deallocate(v4);
      v4 += 40LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
