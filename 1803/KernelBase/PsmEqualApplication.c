/*
 * XREFs of PsmEqualApplication @ 0x1800C3EF0
 * Callers:
 *     PsmIsChildKey @ 0x1800C4070 (PsmIsChildKey.c)
 * Callees:
 *     PsmGetApplicationNameFromKey @ 0x180054940 (PsmGetApplicationNameFromKey.c)
 *     PsmGetPackageFullNameFromKey @ 0x1800549F0 (PsmGetPackageFullNameFromKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _wcsicmp_0 @ 0x18007AD46 (_wcsicmp_0.c)
 */

bool __fastcall PsmEqualApplication(const wchar_t *a1, const wchar_t *a2)
{
  unsigned int v5[4]; // [rsp+20h] [rbp-E0h] BYREF
  wchar_t v6[72]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t v7[72]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t String2[128]; // [rsp+150h] [rbp+50h] BYREF
  wchar_t String1[128]; // [rsp+250h] [rbp+150h] BYREF

  v5[0] = 256;
  PsmGetPackageFullNameFromKey(a1, (__int64)String1, v5);
  v5[0] = 256;
  PsmGetPackageFullNameFromKey(a2, (__int64)String2, v5);
  if ( wcsicmp_0(String1, String2) )
    return 0;
  v5[0] = 130;
  PsmGetApplicationNameFromKey(a1, (__int64)v7, v5);
  v5[0] = 130;
  PsmGetApplicationNameFromKey(a2, (__int64)v6, v5);
  return wcsicmp_0(v7, v6) == 0;
}
