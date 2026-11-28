/*
 * XREFs of _lambda_6c16d5876b739a1aa5385cc086bb8f42_::operator() @ 0x1800793AC
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_6c16d5876b739a1aa5385cc086bb8f42__0__std::allocator_std::_Func_class_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180079730 (std--_Func_impl_std--_Callable_obj__lambda_6c16d5876b739a1aa5385cc086bb8f42__0__std_ea_180079730.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 */

char __fastcall lambda_6c16d5876b739a1aa5385cc086bb8f42_::operator()(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rax
  const WCHAR *StringRawBuffer; // rax
  char v4; // bl
  HSTRING string; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v7; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-38h] BYREF

  string = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  v7 = a2;
  WindowsDeleteString(0LL);
  string = 0LL;
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v8, &v7);
  if ( Bcp47GetIsoLanguageCode(*(HSTRING *)(v2 + 24), &string) < 0
    || (StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL),
        v4 = 1,
        CompareStringOrdinal(StringRawBuffer, -1, L"ti", -1, 1) != 2) )
  {
    v4 = 0;
  }
  WindowsDeleteString(string);
  return v4;
}
