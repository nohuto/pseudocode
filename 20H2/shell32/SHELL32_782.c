/*
 * XREFs of SHELL32_782 @ 0x18026CBA0
 * Callers:
 *     GetFileNameFromBrowse @ 0x18026CB40 (GetFileNameFromBrowse.c)
 *     sub_180277CF8 @ 0x180277CF8 (sub_180277CF8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18026C4CC @ 0x18026C4CC (sub_18026C4CC.c)
 */

__int64 __fastcall SHELL32_782(
        __int64 a1,
        _WORD *a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        int a8)
{
  WCHAR *v8; // rsi
  WCHAR *v9; // rbx
  WCHAR *v11; // rdi
  WCHAR v15; // cx
  WCHAR *v16; // rax
  WCHAR Buffer[16]; // [rsp+40h] [rbp-2F8h] BYREF
  WCHAR v19[64]; // [rsp+60h] [rbp-2D8h] BYREF
  WCHAR v20[264]; // [rsp+E0h] [rbp-258h] BYREF

  v8 = (WCHAR *)a5;
  v9 = (WCHAR *)a6;
  v11 = (WCHAR *)a7;
  if ( a5 < 0x10000 )
  {
    LoadStringW(hInstance, (unsigned __int16)a5, Buffer, 10);
    v8 = Buffer;
  }
  if ( a6 < 0x10000 )
  {
    LoadStringW(hInstance, (unsigned __int16)a6, v20, 260);
    v15 = v20[0];
    v16 = v20;
    while ( v15 )
    {
      if ( v15 == 35 )
        *v16 = 0;
      v15 = *++v16;
    }
    v9 = v20;
  }
  if ( a7 < 0x10000 )
  {
    LoadStringW(hInstance, (unsigned __int16)a7, v19, 64);
    v11 = v19;
  }
  return sub_18026C4CC(a1, a2, a3, a4, (__int64)v8, (__int64)v9, (__int64)v11, a8);
}
