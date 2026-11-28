/*
 * XREFs of sub_180290830 @ 0x180290830
 * Callers:
 *     sub_18029041C @ 0x18029041C (sub_18029041C.c)
 *     sub_18029169C @ 0x18029169C (sub_18029169C.c)
 * Callees:
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180290830(__int64 a1, __int64 a2, const WCHAR *a3, _DWORD *a4)
{
  int v6; // ebx
  int v7; // edi
  int v8; // eax
  WCHAR *v9; // rcx
  PCWSTR psz1; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0;
  v7 = sub_18005CE20(a1, a2, 1u, 0, &psz1);
  if ( v7 >= 0 )
  {
    v8 = StrCmpIW(psz1, a3);
    v9 = (WCHAR *)psz1;
    LOBYTE(v6) = v8 == 0;
    *a4 = v6;
    CoTaskMemFree(v9);
  }
  return (unsigned int)v7;
}
