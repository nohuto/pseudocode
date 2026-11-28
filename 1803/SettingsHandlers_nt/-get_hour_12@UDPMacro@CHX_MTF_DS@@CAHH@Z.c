/*
 * XREFs of ?get_hour_12@UDPMacro@CHX_MTF_DS@@CAHH@Z @ 0x1801515F4
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_1b4f2a9e4572bec6ec186236a2e23003__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18014EEE0 (std--_Func_impl_std--_Callable_obj__lambda_1b4f2a9e4572bec6ec186236a2e23003__0__std_ea_18014EEE0.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_24967731db41ea1abfaee90f759e96ff__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18014EF30 (std--_Func_impl_std--_Callable_obj__lambda_24967731db41ea1abfaee90f759e96ff__0__std_ea_18014EF30.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_3e8b58e38ddb8843ec48b59c9280f7bf__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18014F000 (std--_Func_impl_std--_Callable_obj__lambda_3e8b58e38ddb8843ec48b59c9280f7bf__0__std_ea_18014F000.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_ed1082761fb3b523de6462602c699c9e__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18014F5F0 (std--_Func_impl_std--_Callable_obj__lambda_ed1082761fb3b523de6462602c699c9e__0__std_ea_18014F5F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHX_MTF_DS::UDPMacro::get_hour_12(int a1)
{
  if ( a1 > 12 )
    a1 %= 12;
  return (unsigned int)a1;
}
