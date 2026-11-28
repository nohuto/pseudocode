/*
 * XREFs of ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x180232D1C
 * Callers:
 *     ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180233300 (-_Wrapped_disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Begin_assert_group@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x18017F8FC (-_Begin_assert_group@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std.c)
 *     ?_End_group@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1801810DC (-_End_group@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180232BF4 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_assert_group(
        __int64 a1,
        unsigned __int8 a2)
{
  _QWORD *v3; // rdi
  __int64 result; // rax

  v3 = std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Begin_assert_group(
         a1 + 64,
         a2);
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Disjunction(a1);
  result = std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_End_group(
             a1 + 64,
             (__int64)v3);
  *(_QWORD *)(a1 + 72) = v3;
  return result;
}
