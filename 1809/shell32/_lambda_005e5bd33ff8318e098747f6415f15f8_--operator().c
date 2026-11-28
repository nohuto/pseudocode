/*
 * XREFs of _lambda_005e5bd33ff8318e098747f6415f15f8_::operator() @ 0x18011BAD8
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_005e5bd33ff8318e098747f6415f15f8__0__wistd::details::function_allocator_wistd::_Func_class_long_unsigned_short_____ptr64_unsigned___int64_unsigned___int64_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_unsigned_short_____ptr64_unsigned___int64_unsigned___int64_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18011BC10 (wistd--_Func_impl_wistd--_Callable_obj__lambda_005e5bd33ff8318e098747f6415f15f8__0__ea_18011BC10.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_005e5bd33ff8318e098747f6415f15f8_::operator()(
        LPCWSTR **a1,
        WCHAR *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v6; // rax
  signed int LastError; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = SearchPathW(**a1, *a1[1], *a1[2], a3, a2, 0LL);
  *a4 = (unsigned int)v6;
  if ( (_DWORD)v6 )
  {
LABEL_8:
    if ( v6 < a3 )
      *a4 = v6 + 1;
    return 0LL;
  }
  LastError = GetLastError();
  v8 = LastError;
  if ( LastError > 0 )
    v8 = (unsigned __int16)LastError | 0x80070000;
  result = 2147942402LL;
  if ( v8 != -2147024894 )
  {
    if ( (v8 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        126LL,
        (__int64)"internal\\sdk\\inc\\wil\\win32helpers.h",
        (const char *)v8);
      return v8;
    }
    v6 = *a4;
    goto LABEL_8;
  }
  return result;
}
