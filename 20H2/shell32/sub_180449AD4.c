/*
 * XREFs of sub_180449AD4 @ 0x180449AD4
 * Callers:
 *     sub_1804489F4 @ 0x1804489F4 (sub_1804489F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802127AC @ 0x1802127AC (sub_1802127AC.c)
 *     sub_18024F670 @ 0x18024F670 (sub_18024F670.c)
 *     sub_180447A4C @ 0x180447A4C (sub_180447A4C.c)
 *     sub_18044AE78 @ 0x18044AE78 (sub_18044AE78.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

bool __fastcall sub_180449AD4(__int64 a1)
{
  bool v1; // bl
  const WCHAR *v2; // rsi
  __int64 v4; // rcx
  const WCHAR *v5; // rdx
  __int64 v6; // rcx
  LPVOID v7; // rdx
  __int64 v9; // [rsp+30h] [rbp-328h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-320h] BYREF
  WCHAR v11[128]; // [rsp+40h] [rbp-318h] BYREF
  WCHAR v12[256]; // [rsp+140h] [rbp-218h] BYREF

  v1 = 0;
  v2 = (const WCHAR *)(a1 + 264);
  if ( a1 == -264 )
    sub_180524954(-264LL);
  sub_1802127AC((*(_DWORD *)(a1 + 140) == 4) + 1, v11, 0x80u);
  if ( (int)sub_18024F670(v2, *(_DWORD *)(a1 + 192), v12, 0xFFu, (LPWSTR *)&v9) >= 0 )
  {
    v5 = *(const WCHAR **)(a1 + 232);
    if ( !v5 )
    {
      sub_180524954(v4);
      v5 = *(const WCHAR **)(a1 + 232);
    }
    if ( (int)sub_180447A4C(a1, v5, v12, v9, (const char *)v11, (LPWSTR *)&pv) >= 0 )
    {
      v7 = pv;
      if ( !pv )
      {
        sub_180524954(v6);
        v7 = pv;
      }
      v1 = (int)sub_18044AE78(a1, v7) >= 0;
      CoTaskMemFree(pv);
    }
  }
  return v1;
}
