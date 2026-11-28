/*
 * XREFs of sub_1800C3D78 @ 0x1800C3D78
 * Callers:
 *     sub_180043B68 @ 0x180043B68 (sub_180043B68.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18027D6EC @ 0x18027D6EC (sub_18027D6EC.c)
 */

LSTATUS __fastcall sub_1800C3D78(__int64 a1, __int64 a2, __int64 a3)
{
  LSTATUS result; // eax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int i; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  DWORD lpcbData; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+54h] [rbp-B4h] BYREF
  _BYTE v15[16]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR ValueName[16]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Data[64]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR szCmdName[264]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR Buffer[264]; // [rsp+318h] [rbp+210h] BYREF

  if ( (qword_1806DA480 & 0x40000000) != 0 )
    sub_1800C9170(a1, &unk_180620D40, a3, 1LL, v15);
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 1u, &hKey) )
  {
    GetTempPathW(0x104u, Buffer);
    v6 = 1LL;
    for ( i = 1; ; v6 = i )
    {
      sub_180056860((char *)ValueName, 16LL, (const char *)L"Path%d", v6);
      lpcbData = 520;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)szCmdName, &lpcbData) )
        break;
      sub_180056860((char *)ValueName, 16LL, (const char *)L"Section%d", i);
      cbData = 128;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)Data, &cbData) )
        break;
      if ( (qword_1806DA480 & 0x40000000) != 0 )
      {
        v8 = sub_18027D6EC(szCmdName);
        sub_1800C8874(v9, &unk_180621120, v8);
      }
      RunSetupCommandW(0LL, szCmdName, Data, Buffer, 0LL, 0LL, 5u, 0LL);
      if ( (qword_1806DA480 & 0x40000000) != 0 )
      {
        v10 = sub_18027D6EC(szCmdName);
        sub_1800C8874(v11, &unk_180623190, v10);
      }
      ++i;
    }
    RegCloseKey(hKey);
  }
  result = RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 0);
  if ( (qword_1806DA480 & 0x40000000) != 0 )
    return sub_1800C9170(v4, &unk_1806219C0, v5, 1LL, v15);
  return result;
}
