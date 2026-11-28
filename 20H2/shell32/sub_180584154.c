/*
 * XREFs of sub_180584154 @ 0x180584154
 * Callers:
 *     sub_180583FAC @ 0x180583FAC (sub_180583FAC.c)
 * Callees:
 *     sub_18007B444 @ 0x18007B444 (sub_18007B444.c)
 *     sub_18008317C @ 0x18008317C (sub_18008317C.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180584154(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  __int64 v5; // r9
  const WCHAR *v6; // rax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  pv = 0LL;
  v2 = sub_18007B444(a2, (char *)&pv);
  v3 = retaddr;
  if ( v2 < 0 )
    sub_1801E13B8(retaddr, 215, (int)"Shell\\shell32\\DesktopIconLayoutTelemetry.h", v2);
  v4 = (_DWORD *)sub_180084618(v3, (void (*)(void))sub_1801E2200)[1];
  if ( *v4 > 5u )
  {
    v6 = &pszStart;
    if ( pv )
      v6 = (const WCHAR *)pv;
    v7 = (__int64)v6;
    sub_18008317C((__int64)v4, (unsigned __int8 *)dword_18061F17E, 0LL, v5, (const WCHAR **)&v7);
  }
  if ( pv )
    CoTaskMemFree(pv);
}
