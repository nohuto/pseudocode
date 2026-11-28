/*
 * XREFs of sub_180286F18 @ 0x180286F18
 * Callers:
 *     sub_1802864C0 @ 0x1802864C0 (sub_1802864C0.c)
 *     sub_180286C90 @ 0x180286C90 (sub_180286C90.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180286F18(__int64 a1, __int64 a2, int *a3, HKEY *a4, char *a5)
{
  int v7; // ebx
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  int v10; // ecx
  bool v11; // sf
  HKEY v12; // rax
  HKEY phkResult; // [rsp+50h] [rbp-48h] BYREF
  int v15; // [rsp+58h] [rbp-40h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  v7 = sub_180056860(a5, 260LL, (const char *)L"%s_%s", a1, a2);
  if ( v7 >= 0 )
  {
    v8 = RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
           0,
           0LL,
           0,
           3u,
           0LL,
           &phkResult,
           0LL);
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    if ( v7 >= 0 )
    {
      v9 = sub_180068D9C(phkResult, 0LL, (const WCHAR *)a5, &v15);
      v10 = v15;
      v11 = v9 < 0;
      v12 = phkResult;
      if ( v11 )
        v10 = 1;
      *a3 = v10;
      *a4 = v12;
    }
  }
  return (unsigned int)v7;
}
