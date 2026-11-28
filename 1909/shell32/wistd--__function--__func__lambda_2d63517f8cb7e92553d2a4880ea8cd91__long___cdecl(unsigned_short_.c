/*
 * XREFs of wistd::__function::__func__lambda_2d63517f8cb7e92553d2a4880ea8cd91__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::operator() @ 0x180039020
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_2d63517f8cb7e92553d2a4880ea8cd91__long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::operator()(
        LPCWSTR **a1,
        LPWSTR *a2,
        unsigned __int64 *a3,
        unsigned __int64 **a4)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 *v5; // rdi
  unsigned __int64 v6; // rax
  __int64 result; // rax
  signed int LastError; // eax
  unsigned int v9; // ebx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *a3;
  v5 = *a4;
  v6 = SearchPathW(*a1[1], *a1[2], *a1[3], *a3, *a2, 0LL);
  *v5 = (unsigned int)v6;
  if ( (_DWORD)v6 )
  {
LABEL_2:
    if ( v6 < v4 )
      *v5 = v6 + 1;
    return 0LL;
  }
  LastError = GetLastError();
  v9 = LastError;
  if ( LastError > 0 )
    v9 = (unsigned __int16)LastError | 0x80070000;
  result = 2147942402LL;
  if ( v9 != -2147024894 )
  {
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        (const char *)v9,
        v10);
      return v9;
    }
    v6 = *v5;
    goto LABEL_2;
  }
  return result;
}
