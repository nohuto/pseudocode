/*
 * XREFs of sub_1804A3BD4 @ 0x1804A3BD4
 * Callers:
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18023A648 @ 0x18023A648 (sub_18023A648.c)
 *     sub_1804A3A8C @ 0x1804A3A8C (sub_1804A3A8C.c)
 *     sub_1804A4AE0 @ 0x1804A4AE0 (sub_1804A4AE0.c)
 */

__int64 __fastcall sub_1804A3BD4(__int64 a1, __int64 a2, unsigned int a3, WCHAR *a4)
{
  int v8; // edi
  WCHAR *v9; // rbx
  LPWSTR ExtensionW; // rax
  LPWSTR FileNameW; // rax
  WCHAR *v12; // rax
  int v14; // [rsp+20h] [rbp-268h]
  char v15[528]; // [rsp+30h] [rbp-258h] BYREF

  v8 = sub_1804A3A8C(a1, a3, a4);
  if ( v8 >= 0 )
  {
    v9 = a4 + 36;
    if ( (unsigned __int8)sub_1804A4AE0(a1, v9, a3) )
    {
      ExtensionW = PathFindExtensionW(v9);
      *ExtensionW = 0;
      v14 = *(_DWORD *)(a1 + 48);
      *(_DWORD *)(a1 + 48) = v14 + 1;
      v8 = sub_180056860(v15, 260LL, (const char *)L"%s (%d).%s", v9, v14, ExtensionW + 1);
      if ( v8 >= 0 )
        sub_180055790(v9, 260LL, (__int64)v15);
    }
    if ( !PathIsRelativeW(v9) )
    {
      FileNameW = PathFindFileNameW(v9);
      sub_180055790(v9, 260LL, (__int64)FileNameW);
    }
    if ( v8 >= 0 )
    {
      v12 = PathFindFileNameW(v9);
      sub_18023A648(a2, v12);
    }
  }
  return (unsigned int)v8;
}
