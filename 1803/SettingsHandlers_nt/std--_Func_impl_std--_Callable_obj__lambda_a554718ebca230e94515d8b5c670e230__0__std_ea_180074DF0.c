/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_a554718ebca230e94515d8b5c670e230__0__std::allocator_std::_Func_class_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180074DF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

bool __fastcall std::_Func_impl_std::_Callable_obj__lambda_a554718ebca230e94515d8b5c670e230__0__std::allocator_std::_Func_class_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        const unsigned __int16 *a2)
{
  bool v3; // cf
  int LangDBStringProperty; // eax
  char v5; // cl
  WCHAR String1[4]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+38h] [rbp-20h]

  v3 = *((_QWORD *)a2 + 3) < 8uLL;
  *(_QWORD *)String1 = 0LL;
  v8 = 0;
  if ( !v3 )
    a2 = *(const unsigned __int16 **)a2;
  LangDBStringProperty = GetLangDBStringProperty(Bcp47GetIsoScriptCode, a2, 5, (unsigned __int16 *)String1);
  v5 = 0;
  if ( LangDBStringProperty >= 0 )
    return CompareStringOrdinal(String1, -1, *(LPCWCH *)(a1 + 8), -1, 1) == 2;
  return v5;
}
