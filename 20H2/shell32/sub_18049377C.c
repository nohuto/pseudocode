/*
 * XREFs of sub_18049377C @ 0x18049377C
 * Callers:
 *     sub_180490370 @ 0x180490370 (sub_180490370.c)
 *     sub_1804926B0 @ 0x1804926B0 (sub_1804926B0.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800C0F5C @ 0x1800C0F5C (sub_1800C0F5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18049396C @ 0x18049396C (sub_18049396C.c)
 */

__int64 __fastcall sub_18049377C(__int64 a1, __int64 a2, __int64 a3)
{
  void **v3; // r14
  int v7; // ebx
  const WCHAR *v8; // rdi
  PCWSTR pszPath; // [rsp+30h] [rbp-258h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-250h] BYREF
  char v12[528]; // [rsp+40h] [rbp-248h] BYREF

  v3 = (void **)(a1 + 72);
  if ( *(_QWORD *)(a1 + 72) )
    return (unsigned int)(**(__int64 (__fastcall ***)(void *, __int64, __int64))*v3)(*v3, a2, a3);
  v7 = sub_1800C0F5C(*(__int64 **)(a1 + 40), (__int64)L"p", (PWSTR *)&pszPath);
  if ( v7 >= 0 )
  {
    v8 = pszPath;
    if ( *pszPath == 92 && pszPath[1] != 92 )
    {
      v7 = sub_18049396C(a1 + 16);
      if ( v7 < 0 )
        goto LABEL_10;
      v7 = sub_180056860(v12, 260LL, (const char *)L"\\\\%s%s", *(_QWORD *)(a1 + 48), pszPath);
      if ( v7 < 0 )
        goto LABEL_10;
      v8 = (const WCHAR *)v12;
    }
    v7 = CreateBindCtx(0, &ppbc);
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemFromParsingName(v8, ppbc, &stru_1805F46A0, v3);
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
LABEL_10:
    CoTaskMemFree((LPVOID)pszPath);
    if ( v7 >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(void *, __int64, __int64))*v3)(*v3, a2, a3);
  }
  return (unsigned int)v7;
}
