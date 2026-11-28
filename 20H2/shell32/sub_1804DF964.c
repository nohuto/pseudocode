/*
 * XREFs of sub_1804DF964 @ 0x1804DF964
 * Callers:
 *     sub_1804DB3F0 @ 0x1804DB3F0 (sub_1804DB3F0.c)
 * Callees:
 *     sub_180034710 @ 0x180034710 (sub_180034710.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804E0310 @ 0x1804E0310 (sub_1804E0310.c)
 *     sub_1804E1694 @ 0x1804E1694 (sub_1804E1694.c)
 */

int __fastcall sub_1804DF964(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  unsigned int v3; // edi
  int result; // eax
  HWND v5; // rcx
  char v6; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v7[7]; // [rsp+31h] [rbp-2Fh] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF

  v7[0] = 1;
  v2 = *(_RTL_CRITICAL_SECTION **)(a1 + 80);
  v3 = 0;
  if ( !v2 )
    goto LABEL_10;
  v8 = 0LL;
  v9 = 0LL;
  for ( result = sub_1804E0310(v2, (__int64)&v6, (__int64)v7); v6; ++v3 )
  {
    if ( v3 >= 5 )
      break;
    if ( *(_DWORD *)(a1 + 28)
      || (int)sub_180034710(a1, DWORD2(v9) - (int)v9, HIDWORD(v9) - DWORD1(v9), *(_DWORD *)(a1 + 24), &v8) < 0 )
    {
      sub_1804E1694(a1, 0LL, &v9, &v8);
    }
    result = sub_1804E0310(*(LPCRITICAL_SECTION *)(a1 + 80), (__int64)&v6, (__int64)v7);
  }
  if ( v7[0] || v3 == 5 )
  {
LABEL_10:
    result = RedrawWindow(*(HWND *)(a1 + 40), 0LL, 0LL, 0x85u);
    v5 = *(HWND *)(a1 + 48);
    if ( v5 )
      return RedrawWindow(v5, 0LL, 0LL, 0x85u);
  }
  return result;
}
