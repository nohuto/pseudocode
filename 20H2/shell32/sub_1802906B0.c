/*
 * XREFs of sub_1802906B0 @ 0x1802906B0
 * Callers:
 *     sub_18029041C @ 0x18029041C (sub_18029041C.c)
 *     sub_18029169C @ 0x18029169C (sub_18029169C.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802906B0(__int64 a1, __int64 a2, const WCHAR *a3, _DWORD *a4)
{
  int v6; // ebx
  int v7; // edi
  WCHAR psz1[64]; // [rsp+30h] [rbp-2B8h] BYREF
  WCHAR v10[264]; // [rsp+B0h] [rbp-238h] BYREF

  v6 = 0;
  v7 = sub_180056860((char *)v10, 260LL, (const char *)L"SOFTWARE\\Classes\\%s\\CLSID", a2);
  if ( v7 >= 0 )
  {
    v7 = sub_1800B0A1C(HKEY_LOCAL_MACHINE, v10, 0LL, 2u, psz1, 0x40u);
    if ( v7 >= 0 )
    {
      LOBYTE(v6) = StrCmpIW(psz1, a3) == 0;
      *a4 = v6;
    }
  }
  return (unsigned int)v7;
}
