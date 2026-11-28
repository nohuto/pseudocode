/*
 * XREFs of wistd::__function::__func__lambda_7a1c566225bc22b297cf1529b4fe1265__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::operator() @ 0x180156B50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_7a1c566225bc22b297cf1529b4fe1265__long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::operator()(
        wchar_t **<__arg_0>,
        WCHAR **<__arg_1>,
        unsigned __int64 **<__arg_2>,
        _QWORD **a4)
{
  unsigned int v4; // eax
  _QWORD *v5; // rdi
  WCHAR *v6; // r8
  unsigned int v7; // ebx
  const char *v8; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int dwSize; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_DWORD *)<__arg_2>;
  v5 = *a4;
  v6 = *<__arg_1>;
  dwSize = v4;
  v7 = 0;
  if ( QueryFullProcessImageNameW(*(HANDLE *)<__arg_0>[1], *(_DWORD *)<__arg_0>[2], v6, &dwSize)
    || GetLastError() == 122 )
  {
    *v5 = dwSize + 1;
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           0xAAu,
                           "internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                           v8);
  }
  return v7;
}
