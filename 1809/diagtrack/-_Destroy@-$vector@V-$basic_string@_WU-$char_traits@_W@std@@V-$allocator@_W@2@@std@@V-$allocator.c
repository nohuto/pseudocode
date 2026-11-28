/*
 * XREFs of ?_Destroy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@0@Z @ 0x18003DCF4
 * Callers:
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Emplace_reallocate_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&___ptr64__::_1_::catch$54 @ 0x18003FA10 (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wch_ea_18003FA10.c)
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Emplace_reallocate_wchar_t_const_____ptr64_unsigned___int64_&___ptr64__::_1_::catch$61 @ 0x180071D73 (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wch_ea_180071D73.c)
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const___::_1_::catch$61 @ 0x1800A3A35 (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wch_ea_1800A3A35.c)
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::catch$73 @ 0x1800A3E8E (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wch_ea_1800A3E8E.c)
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Resize__lambda_17fec63c7ba393d0e0c7461f84718d4c____::_1_::catch$49 @ 0x1801215F3 (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wch_ea_1801215F3.c)
 * Callees:
 *     ??_G?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAPEAXI@Z @ 0x180039DF4 (--_G-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::vector<std::wstring>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::wstring::`scalar deleting destructor'(v4);
      v4 += 32LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
