/*
 * XREFs of sub_18058421C @ 0x18058421C
 * Callers:
 *     sub_1800B87D8 @ 0x1800B87D8 (sub_1800B87D8.c)
 * Callees:
 *     sub_18007B444 @ 0x18007B444 (sub_18007B444.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180283A9C @ 0x180283A9C (sub_180283A9C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18058421C(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // r9
  const WCHAR *v8; // rax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v3 = a2;
  pv = 0LL;
  v4 = sub_18007B444(a3, (char *)&pv);
  v5 = retaddr;
  if ( v4 < 0 )
    sub_1801E13B8(retaddr, 196, (int)"Shell\\shell32\\DesktopIconLayoutTelemetry.h", v4);
  v6 = (_DWORD *)sub_180084618(v5, (void (*)(void))sub_1801E2200)[1];
  if ( *v6 > 5u )
  {
    v8 = &pszStart;
    if ( pv )
      v8 = (const WCHAR *)pv;
    v9 = (__int64)v8;
    v10 = (__int64)off_1805DEBD0[v3];
    sub_180283A9C((__int64)v6, (unsigned __int8 *)dword_18061F0FD, 0LL, v7, (const WCHAR **)&v10, (const WCHAR **)&v9);
  }
  if ( pv )
    CoTaskMemFree(pv);
}
