/*
 * XREFs of sub_140011500 @ 0x140011500
 * Callers:
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_140011B40 @ 0x140011B40 (sub_140011B40.c)
 *     sub_140059120 @ 0x140059120 (sub_140059120.c)
 *     sub_14006BA18 @ 0x14006BA18 (sub_14006BA18.c)
 * Callees:
 *     sub_1400118A0 @ 0x1400118A0 (sub_1400118A0.c)
 */

__int64 __fastcall sub_140011500(__int64 a1)
{
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+58h] [rbp+10h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  Data = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x20019u,
          &hKey) )
  {
    cbData = 4;
    RegQueryValueExW(hKey, L"DisableLockWorkstation", 0LL, &Type, (LPBYTE)&Data, &cbData);
    RegCloseKey(hKey);
  }
  if ( Data )
    return 1;
  sub_1400118A0(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DisableLockWorkstation",
    0LL,
    &Data);
  if ( Data )
    return 1;
  return v2;
}
