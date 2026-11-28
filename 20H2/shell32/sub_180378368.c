/*
 * XREFs of sub_180378368 @ 0x180378368
 * Callers:
 *     sub_180377F00 @ 0x180377F00 (sub_180377F00.c)
 * Callees:
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180378368(__int64 a1)
{
  char *v2; // rdx
  WCHAR *v3; // rbp
  LPWSTR FileNameW; // rax
  void *v5; // rsi
  LPWSTR pszPath[2]; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR Buffer[80]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR v8[264]; // [rsp+E0h] [rbp-228h] BYREF

  if ( LoadStringW(hInstance, 0x18B7u, v8, 260) )
  {
    v2 = (char *)&pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v2 = *(char **)(a1 + 24);
    sub_18004D410(pszPath, v2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( pszPath[0] )
    {
      PathRemoveExtensionW(pszPath[0]);
      v3 = Buffer;
      if ( !LoadStringW(hInstance, 0x1704u, Buffer, 80) )
        v3 = 0LL;
      FileNameW = PathFindFileNameW(pszPath[0]);
      v5 = (void *)sub_18002B5B4((__int64)hInstance, 6020LL, v8, FileNameW);
      if ( v5 )
      {
        ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 16), L"%1", v3, 65552);
        LocalFree(v5);
      }
    }
    if ( pszPath[0] )
      CoTaskMemFree(pszPath[0]);
  }
}
