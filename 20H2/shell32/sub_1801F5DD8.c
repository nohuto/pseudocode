/*
 * XREFs of sub_1801F5DD8 @ 0x1801F5DD8
 * Callers:
 *     sub_1801EFD28 @ 0x1801EFD28 (sub_1801EFD28.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801F30C8 @ 0x1801F30C8 (sub_1801F30C8.c)
 */

__int64 __fastcall sub_1801F5DD8(
        LPCWSTR pszSrc,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6,
        __int64 *a7,
        unsigned __int64 *a8)
{
  unsigned __int64 v8; // rbx
  __int64 v10; // rsi
  int v11; // edi
  unsigned __int64 v12; // rcx
  UINT v13; // eax
  __int64 v15; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-250h] BYREF
  WCHAR pszOut[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = a4;
  v10 = a3;
  v15 = a3;
  v11 = -2147024774;
  v16 = a4;
  v12 = a4;
  *a7 = a3;
  *a8 = a4;
  if ( a5 )
  {
    if ( a4 < 2 )
      v12 = 0LL;
    else
      v12 = a4 - 2;
  }
  if ( v12 )
  {
    v13 = 260;
    if ( v12 > 0x104 )
      v12 = 260LL;
    if ( v12 < 0x104 )
      v13 = v12;
    if ( PathCompactPathExW(pszOut, pszSrc, v13, 0) )
    {
      if ( !a5 )
        return (unsigned int)sub_1801F30C8(v10, v8, pszOut, a7, a8, 0);
      v11 = sub_1801F30C8(v10, v8, L"; ", &v15, &v16, 0);
      if ( v11 >= 0 )
      {
        v10 = v15;
        v8 = v16;
        return (unsigned int)sub_1801F30C8(v10, v8, pszOut, a7, a8, 0);
      }
    }
  }
  return (unsigned int)v11;
}
