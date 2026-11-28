/*
 * XREFs of sub_1800331D0 @ 0x1800331D0
 * Callers:
 *     sub_180033138 @ 0x180033138 (sub_180033138.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800331D0(__int64 a1, int a2, const WCHAR *a3)
{
  HKEY v5; // rcx
  BYTE lpData[8]; // [rsp+30h] [rbp-28h] BYREF
  BYTE Data[4]; // [rsp+38h] [rbp-20h] BYREF
  DWORD v9; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)Data = a2;
  *(_DWORD *)lpData = a2;
  v5 = *(HKEY *)(a1 + 72);
  v9 = 4;
  if ( !RegQueryValueExW(v5, a3, 0LL, 0LL, lpData, &v9) )
    return *(unsigned int *)lpData;
  RegSetValueExW(*(HKEY *)(a1 + 72), a3, 0, 4u, Data, 4u);
  return *(unsigned int *)Data;
}
