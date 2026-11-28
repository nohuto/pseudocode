/*
 * XREFs of sub_180016CB0 @ 0x180016CB0
 * Callers:
 *     sub_180016C7C @ 0x180016C7C (sub_180016C7C.c)
 * Callees:
 *     sub_18007B444 @ 0x18007B444 (sub_18007B444.c)
 *     sub_18008317C @ 0x18008317C (sub_18008317C.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180016CB0(__int64 a1, __int64 a2)
{
  int v2; // eax
  void *v3; // rcx
  _DWORD *v4; // rcx
  const WCHAR *v5; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  pv = 0LL;
  v2 = sub_18007B444(a2, &pv);
  v3 = retaddr;
  if ( v2 < 0 )
    sub_1801E13B8(retaddr, 206LL, "Shell\\shell32\\DesktopIconLayoutTelemetry.h");
  v4 = *(_DWORD **)(sub_180084618(v3, sub_1801E2200) + 8);
  if ( *v4 > 5u )
  {
    v5 = &pszStart;
    if ( pv )
      v5 = (const WCHAR *)pv;
    v6 = (__int64)v5;
    sub_18008317C((int)v4, (int)&dword_18061F1AA, (__int64)&v6);
  }
  if ( pv )
    CoTaskMemFree(pv);
}
