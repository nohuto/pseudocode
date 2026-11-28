/*
 * XREFs of sub_1802618B0 @ 0x1802618B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802618B0(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  HKEY phkResult; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pcbData; // [rsp+3Ch] [rbp-C4h] BYREF
  _WORD pvData[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[288]; // [rsp+250h] [rbp+150h] BYREF

  pcbData = 520;
  v8 = 0;
  if ( !SHRegGetValueFromHKCUHKLM(L"Software\\Clients\\Mail", &pszStart, 2, 0LL, pvData, &pcbData)
    && pvData[0]
    && (int)sub_180056860((char *)SubKey, 283LL, (const char *)L"%ws\\%ws", L"Software\\Clients\\Mail", pvData) >= 0
    && (!RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &phkResult)
     || !RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &phkResult)) )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64, __int64, __int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(
        a2,
        3LL,
        0x40000000LL,
        &v8);
    RegCloseKey(phkResult);
  }
  *a4 = ~(v8 >> 29) & 2;
  return 0LL;
}
