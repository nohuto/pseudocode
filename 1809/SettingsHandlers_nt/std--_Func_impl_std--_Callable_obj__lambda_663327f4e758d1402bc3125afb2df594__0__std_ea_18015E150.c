/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_663327f4e758d1402bc3125afb2df594__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18015E150
 * Callers:
 *     <none>
 * Callees:
 *     ?from_date_time@chinese_calendar@CHX_MTF_DS@@SA?AUchinese_date@2@PEAU_SYSTEMTIME@@@Z @ 0x18015F9FC (-from_date_time@chinese_calendar@CHX_MTF_DS@@SA-AUchinese_date@2@PEAU_SYSTEMTIME@@@Z.c)
 *     ?get_year_string@chinese_calendar@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUchinese_date@2@@Z @ 0x1801602B8 (-get_year_string@chinese_calendar@CHX_MTF_DS@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_663327f4e758d1402bc3125afb2df594__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v5 = CHX_MTF_DS::chinese_calendar::from_date_time(*a3);
  CHX_MTF_DS::chinese_calendar::get_year_string(a2, &v5);
  return a2;
}
