/*
 * XREFs of _lambda_671edb7fe2cc5c5b69575de858a739d5_::operator() @ 0x18008CE40
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_671edb7fe2cc5c5b69575de858a739d5__0__std::allocator_std::_Func_class_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18008D9D0 (std--_Func_impl_std--_Callable_obj__lambda_671edb7fe2cc5c5b69575de858a739d5__0__std_ea_18008D9D0.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011BA0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 */

char __fastcall lambda_671edb7fe2cc5c5b69575de858a739d5_::operator()(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  HSTRING_HEADER *v3; // rbx
  const WCHAR *StringRawBuffer; // rax
  char v5; // bl
  HSTRING string; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v8; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER v9; // [rsp+40h] [rbp-38h] BYREF

  string = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  v8 = a2;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v9, &v8, a3);
  WindowsDeleteString(string);
  string = 0LL;
  if ( Bcp47GetIsoLanguageCode((HSTRING)v3[1].Reserved.Reserved1, &string) < 0
    || (StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL),
        v5 = 1,
        CompareStringOrdinal(StringRawBuffer, -1, L"ti", -1, 1) != 2) )
  {
    v5 = 0;
  }
  WindowsDeleteString(string);
  return v5;
}
