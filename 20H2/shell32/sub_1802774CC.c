/*
 * XREFs of sub_1802774CC @ 0x1802774CC
 * Callers:
 *     sub_180277CF8 @ 0x180277CF8 (sub_180277CF8.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802778F0 @ 0x1802778F0 (sub_1802778F0.c)
 *     sub_180278158 @ 0x180278158 (sub_180278158.c)
 */

__int64 __fastcall sub_1802774CC(__int64 a1, __int64 a2)
{
  ITEMIDLIST *v4; // rcx
  LPWSTR FileNameW; // rax
  __int64 result; // rax
  __int64 v7; // rcx
  char v8[528]; // [rsp+30h] [rbp-648h] BYREF
  WCHAR pszPath[264]; // [rsp+240h] [rbp-438h] BYREF
  WCHAR Buffer[264]; // [rsp+450h] [rbp-228h] BYREF

  LoadStringW(hInstance, 0x4301u, Buffer, 260);
  v4 = *(ITEMIDLIST **)(a1 + 24);
  *(_WORD *)v8 = 0;
  if ( (int)sub_180049148(v4, 0, pszPath, 0x104u, 0LL) >= 0 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    sub_180056860(v8, 260LL, (const char *)Buffer, FileNameW);
  }
  result = sub_180278158(a1, v8, a2);
  if ( (int)result >= 0 )
    return sub_1802778F0(v7, a2);
  return result;
}
