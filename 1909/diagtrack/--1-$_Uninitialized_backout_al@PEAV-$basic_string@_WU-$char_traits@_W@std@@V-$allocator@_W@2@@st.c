/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x180041D00
 * Callers:
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Resize__lambda_17fec63c7ba393d0e0c7461f84718d4c____::_1_::dtor$15 @ 0x1801211C7 (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wch_ea_1801211C7.c)
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Resize__lambda_17fec63c7ba393d0e0c7461f84718d4c____::_1_::dtor$37 @ 0x180121211 (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wch_ea_180121211.c)
 * Callees:
 *     ??_G?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAPEAXI@Z @ 0x18003B384 (--_G-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::wstring *>::~_Uninitialized_backout_al<std::wstring *,std::allocator<std::wstring>>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  __int64 result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 32LL )
    result = std::wstring::`scalar deleting destructor'(i);
  return result;
}
