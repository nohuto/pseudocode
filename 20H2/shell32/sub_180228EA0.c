/*
 * XREFs of sub_180228EA0 @ 0x180228EA0
 * Callers:
 *     sub_1802287A0 @ 0x1802287A0 (sub_1802287A0.c)
 * Callees:
 *     sub_1800B8560 @ 0x1800B8560 (sub_1800B8560.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180228070 @ 0x180228070 (sub_180228070.c)
 */

__int64 __fastcall sub_180228EA0(__int64 a1, HKEY a2, const WCHAR *a3, int a4)
{
  int v6; // ebx
  HKEY phkResult; // [rsp+30h] [rbp-99h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-91h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-89h] BYREF
  DWORD Type[3]; // [rsp+44h] [rbp-85h] BYREF
  BYTE Data[2]; // [rsp+50h] [rbp-79h] BYREF

  v6 = -2147024894;
  if ( !RegOpenKeyExW(a2, a3, 0, a4 | 0x20019, &hKey) )
  {
    cbData = 160;
    if ( !RegQueryValueExW(hKey, 0LL, 0LL, Type, Data, &cbData) && Type[0] == 1 )
    {
      if ( *(_WORD *)Data )
      {
        phkResult = 0LL;
        if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, a3, 0, 0x20019u, &phkResult)
          || !RegOpenKeyExW(HKEY_LOCAL_MACHINE, a3, 0, 0x20219u, &phkResult) )
        {
          v6 = sub_1800B8560((__int64)phkResult, 0LL, (__int64)Data, a1 + 24);
          RegCloseKey(phkResult);
        }
      }
    }
    RegCloseKey(hKey);
    if ( v6 >= 0
      && !StrCmpICW(*(LPCWSTR *)(a1 + 48), L"mail")
      && !StrCmpICW((LPCWSTR)Data, L"Netscape Messenger")
      && (*(int (__fastcall **)(__int64, __int64, const WCHAR *))(*(_QWORD *)(a1 + 8) + 48LL))(
           a1 + 8,
           34013184LL,
           L"open") < 0 )
    {
      return (unsigned int)sub_180228070(a1);
    }
  }
  return (unsigned int)v6;
}
