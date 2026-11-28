/*
 * XREFs of ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18028A39C
 * Callers:
 *     ?ToString@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18028B610 (-ToString@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     _lambda_7758fade0ae1c4929658d7fc86ac63bb_::operator() @ 0x18029B1A0 (_lambda_7758fade0ae1c4929658d7fc86ac63bb_--operator().c)
 *     std::_Func_impl_no_alloc__lambda_3f6c51730e3340b093cc788267a881e0__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029D210 (std--_Func_impl_no_alloc__lambda_3f6c51730e3340b093cc788267a881e0__std--basic_strin_ea_18029D210.c)
 *     std::_Func_impl_no_alloc__lambda_a68fd14090015c72eff1275bfdb904ba__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029D450 (std--_Func_impl_no_alloc__lambda_a68fd14090015c72eff1275bfdb904ba__std--basic_strin_ea_18029D450.c)
 *     std::_Func_impl_no_alloc__lambda_a6a522df79991c6a1b1d2653c44645eb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029D4E0 (std--_Func_impl_no_alloc__lambda_a6a522df79991c6a1b1d2653c44645eb__std--basic_strin_ea_18029D4E0.c)
 *     std::_Func_impl_no_alloc__lambda_ac49256129ea325b78fee5f5ed1299fb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029D5C0 (std--_Func_impl_no_alloc__lambda_ac49256129ea325b78fee5f5ed1299fb__std--basic_strin_ea_18029D5C0.c)
 *     std::_Func_impl_no_alloc__lambda_b6b469166a0a4f7f291aa02ecdabc284__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029D650 (std--_Func_impl_no_alloc__lambda_b6b469166a0a4f7f291aa02ecdabc284__std--basic_strin_ea_18029D650.c)
 *     std::_Func_impl_no_alloc__lambda_d3445c73e11f3e473e75c934339e61a2__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029D750 (std--_Func_impl_no_alloc__lambda_d3445c73e11f3e473e75c934339e61a2__std--basic_strin_ea_18029D750.c)
 *     std::_Func_impl_no_alloc__lambda_fa84c96deceb72a11a6b6501a92088fd__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029D870 (std--_Func_impl_no_alloc__lambda_fa84c96deceb72a11a6b6501a92088fd__std--basic_strin_ea_18029D870.c)
 *     std::_Func_impl_no_alloc__lambda_fba1c77cc447424ea4b74ff29b57138a__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029D900 (std--_Func_impl_no_alloc__lambda_fba1c77cc447424ea4b74ff29b57138a__std--basic_strin_ea_18029D900.c)
 *     std::_Func_impl_no_alloc__lambda_fbda44d8f5094ec4d3e54ccc3bea46bc__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029D950 (std--_Func_impl_no_alloc__lambda_fbda44d8f5094ec4d3e54ccc3bea46bc__std--basic_strin_ea_18029D950.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

char **__fastcall Microsoft::Diagnostics::Utils::String::FromBool(char **a1, char a2, __int64 a3, __int64 a4)
{
  bool v5; // zf
  wchar_t *v6; // rdx

  v5 = a2 == 0;
  v6 = L"true";
  if ( v5 )
    v6 = L"false";
  std::wstring::wstring(a1, v6, a3, a4);
  return a1;
}
