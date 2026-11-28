/*
 * XREFs of sub_180484BF4 @ 0x180484BF4
 * Callers:
 *     sub_180484290 @ 0x180484290 (sub_180484290.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18023F434 @ 0x18023F434 (sub_18023F434.c)
 */

HRESULT __fastcall sub_180484BF4(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT result; // eax
  int v7; // [rsp+30h] [rbp-278h] BYREF
  __int64 v8; // [rsp+34h] [rbp-274h]
  __int64 v9; // [rsp+3Ch] [rbp-26Ch]
  __int64 v10; // [rsp+44h] [rbp-264h]
  int v11; // [rsp+4Ch] [rbp-25Ch]
  int v12; // [rsp+50h] [rbp-258h]
  WCHAR psz[274]; // [rsp+5Ch] [rbp-24Ch] BYREF

  memset((void *)a3, 0, 0x50uLL);
  result = sub_18023F434(*(__int64 **)(a1 + 16), a2, (__int64)&xmmword_1805F4678, &v7, 0x250u);
  if ( result >= 0 )
  {
    *(_QWORD *)(a3 + 40) = v9;
    *(_QWORD *)(a3 + 32) = v8;
    *(_QWORD *)(a3 + 24) = v10;
    *(_DWORD *)(a3 + 20) = v11;
    *(_DWORD *)(a3 + 16) = v12;
    *(_DWORD *)(a3 + 8) = 2 - ((v7 & 0x10) != 0);
    return SHStrDupW(psz, (LPWSTR *)a3);
  }
  return result;
}
