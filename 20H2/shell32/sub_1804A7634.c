/*
 * XREFs of sub_1804A7634 @ 0x1804A7634
 * Callers:
 *     sub_1804A5940 @ 0x1804A5940 (sub_1804A5940.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804A7634(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  char *v3; // rbp
  LSTATUS v4; // eax
  __int64 v5; // rsi
  HKEY hKey; // [rsp+50h] [rbp-38h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-30h] BYREF

  v1 = -2147467259;
  dwDisposition = 2;
  v2 = 1;
  v3 = (char *)(a1 + 576);
  do
  {
    hKey = 0LL;
    sub_180056860(v3, 260LL, (const char *)L"ft%06d", v2);
    v4 = RegCreateKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)v3, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition);
    v5 = v4;
    if ( !v4 )
      RegCloseKey(hKey);
    ++v2;
  }
  while ( !v5 && dwDisposition == 2 );
  if ( dwDisposition != 2 )
    return 0;
  return v1;
}
