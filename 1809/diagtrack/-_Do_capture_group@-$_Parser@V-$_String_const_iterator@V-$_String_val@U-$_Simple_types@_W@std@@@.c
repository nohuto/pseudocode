/*
 * XREFs of ?_Do_capture_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x1801807BC
 * Callers:
 *     ?_Wrapped_disjunction@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA_NXZ @ 0x180182540 (-_Wrapped_disjunction@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std.c)
 * Callees:
 *     ?_Begin_capture_group@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEAAPEAV_Node_base@2@I@Z @ 0x18017F9D0 (-_Begin_capture_group@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@st.c)
 *     ?_Disjunction@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x1801805B4 (-_Disjunction@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@.c)
 *     ?_End_group@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1801810DC (-_End_group@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x180183554 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 */

int __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Do_capture_group(
        __int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  char v5; // dl
  int result; // eax

  v2 = std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Begin_capture_group(
         a1 + 64,
         ++*(_DWORD *)(a1 + 24));
  std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Disjunction(a1);
  std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_End_group(
    a1 + 64,
    v2);
  std::vector<bool>::resize(a1 + 32, *(_DWORD *)(a1 + 24) + 1);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(unsigned int *)(v2 + 32);
  v5 = v4 & 0x1F;
  v4 >>= 5;
  result = *(_DWORD *)(v3 + 4 * v4) | (1 << v5);
  *(_DWORD *)(v3 + 4 * v4) = result;
  return result;
}
