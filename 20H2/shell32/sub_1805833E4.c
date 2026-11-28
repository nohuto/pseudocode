/*
 * XREFs of sub_1805833E4 @ 0x1805833E4
 * Callers:
 *     sub_180093928 @ 0x180093928 (sub_180093928.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18007B444 @ 0x18007B444 (sub_18007B444.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18058307C @ 0x18058307C (sub_18058307C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1805833E4(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  const WCHAR *v8; // rax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  pv = 0LL;
  v3 = sub_18007B444(a2, (char *)&pv);
  v4 = retaddr;
  if ( v3 < 0 )
    sub_1801E13B8(retaddr, 154, (int)"Shell\\shell32\\DesktopIconLayoutTelemetry.h", v3);
  v5 = (_DWORD *)sub_180084618(v4, (void (*)(void))sub_1801E2200)[1];
  if ( *v5 > 5u && sub_1800483F8((__int64)v5, 0x400000000000LL) )
  {
    v8 = &pszStart;
    if ( pv )
      v8 = (const WCHAR *)pv;
    v9 = (__int64)v8;
    v10 = 0x1000000LL;
    sub_18058307C(
      v6,
      (unsigned __int8 *)dword_18061F06E,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v7,
      (__int64)&v10,
      (const WCHAR **)&v9);
  }
  if ( pv )
    CoTaskMemFree(pv);
}
