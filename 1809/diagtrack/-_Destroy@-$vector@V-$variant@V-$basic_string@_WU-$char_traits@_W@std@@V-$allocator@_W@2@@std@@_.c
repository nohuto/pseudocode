/*
 * XREFs of ?_Destroy@?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@AEAAXPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@0@Z @ 0x18018052C
 * Callers:
 *     _std::vector_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double__std::allocator_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double_____::_Emplace_reallocate_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double__const_&___ptr64__::_1_::catch$69 @ 0x180174642 (_std--vector_std--variant_std--basic_string_wchar_t_std--char_traits_wchar_t__std--_ea_180174642.c)
 * Callees:
 *     ?_Reset@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x18017370C (-_Reset@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@s.c)
 */

char __fastcall std::vector<std::variant<std::wstring,__int64,unsigned __int64,double>>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  char result; // al

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(v4);
      v4 += 40LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
