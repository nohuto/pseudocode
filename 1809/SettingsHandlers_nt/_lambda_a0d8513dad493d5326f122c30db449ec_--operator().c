/*
 * XREFs of _lambda_a0d8513dad493d5326f122c30db449ec_::operator() @ 0x1800795BC
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_a0d8513dad493d5326f122c30db449ec__0__std::allocator_std::_Func_class_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180079740 (std--_Func_impl_std--_Callable_obj__lambda_a0d8513dad493d5326f122c30db449ec__0__std_ea_180079740.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 */

char __fastcall lambda_a0d8513dad493d5326f122c30db449ec_::operator()(LPCWCH *a1, const WCHAR *a2)
{
  __int64 v3; // rax
  const WCHAR *StringRawBuffer; // rax
  char v5; // bl
  HSTRING string; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v8; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-38h] BYREF

  string = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  v8 = a2;
  WindowsDeleteString(0LL);
  string = 0LL;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v9, &v8);
  if ( Bcp47GetIsoScriptCode(*(HSTRING *)(v3 + 24), &string) < 0
    || (StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL),
        v5 = 1,
        CompareStringOrdinal(StringRawBuffer, -1, *a1, -1, 1) != 2) )
  {
    v5 = 0;
  }
  WindowsDeleteString(string);
  return v5;
}
