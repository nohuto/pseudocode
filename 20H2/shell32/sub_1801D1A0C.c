/*
 * XREFs of sub_1801D1A0C @ 0x1801D1A0C
 * Callers:
 *     sub_1801C9458 @ 0x1801C9458 (sub_1801C9458.c)
 *     sub_1801CA740 @ 0x1801CA740 (sub_1801CA740.c)
 *     sub_1801D196C @ 0x1801D196C (sub_1801D196C.c)
 *     sub_1801D29A8 @ 0x1801D29A8 (sub_1801D29A8.c)
 *     sub_1801D3198 @ 0x1801D3198 (sub_1801D3198.c)
 *     sub_1801D479C @ 0x1801D479C (sub_1801D479C.c)
 *     sub_1801D76E8 @ 0x1801D76E8 (sub_1801D76E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D1AE4 @ 0x1801D1AE4 (sub_1801D1AE4.c)
 */

__int64 __fastcall sub_1801D1A0C(__int64 a1, HKEY *a2, int a3)
{
  signed int v5; // ecx
  LSTATUS Key; // eax
  HKEY phkResult[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF

  v5 = sub_1801D1AE4(a1, SubKey);
  if ( v5 >= 0 )
  {
    if ( a3 )
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, phkResult, 0LL);
    else
      Key = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, phkResult);
    v5 = Key;
    if ( Key > 0 )
      v5 = (unsigned __int16)Key | 0x80070000;
    if ( v5 >= 0 )
      *a2 = phkResult[0];
  }
  return (unsigned int)v5;
}
