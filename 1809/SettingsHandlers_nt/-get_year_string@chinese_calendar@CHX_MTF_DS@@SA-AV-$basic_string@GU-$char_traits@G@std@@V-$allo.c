/*
 * XREFs of ?get_year_string@chinese_calendar@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUchinese_date@2@@Z @ 0x1801602B8
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_663327f4e758d1402bc3125afb2df594__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18015E150 (std--_Func_impl_std--_Callable_obj__lambda_663327f4e758d1402bc3125afb2df594__0__std_ea_18015E150.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800B34E0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CHX_MTF_DS::chinese_calendar::get_year_string(_QWORD *a1, unsigned __int16 *a2)
{
  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::append(a1, &CHX_MTF_DS::chinese_year_tiangan[4 * ((*a2 - 4) % 60 % 10)], 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::append(a1, &CHX_MTF_DS::chinese_year_dizhi[4 * ((*a2 - 4) % 60 % 12)], 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
