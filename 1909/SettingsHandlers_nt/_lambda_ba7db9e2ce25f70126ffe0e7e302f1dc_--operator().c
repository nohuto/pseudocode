/*
 * XREFs of _lambda_ba7db9e2ce25f70126ffe0e7e302f1dc_::operator() @ 0x18008D080
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_ba7db9e2ce25f70126ffe0e7e302f1dc__0__std::allocator_std::_Func_class_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18008D9E0 (std--_Func_impl_std--_Callable_obj__lambda_ba7db9e2ce25f70126ffe0e7e302f1dc__0__std_ea_18008D9E0.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011BA0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 */

char __fastcall lambda_ba7db9e2ce25f70126ffe0e7e302f1dc_::operator()(LPCWCH *a1, const WCHAR *a2, unsigned int a3)
{
  HSTRING_HEADER *v4; // rbx
  const WCHAR *StringRawBuffer; // rax
  char v6; // bl
  HSTRING string; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v9; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER v10; // [rsp+40h] [rbp-38h] BYREF

  string = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  v9 = a2;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, &v9, a3);
  WindowsDeleteString(string);
  string = 0LL;
  if ( Bcp47GetIsoScriptCode((HSTRING)v4[1].Reserved.Reserved1, &string) < 0
    || (StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL),
        v6 = 1,
        CompareStringOrdinal(StringRawBuffer, -1, *a1, -1, 1) != 2) )
  {
    v6 = 0;
  }
  WindowsDeleteString(string);
  return v6;
}
