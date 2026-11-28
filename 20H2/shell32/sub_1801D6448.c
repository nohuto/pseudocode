/*
 * XREFs of sub_1801D6448 @ 0x1801D6448
 * Callers:
 *     sub_1801C8FF0 @ 0x1801C8FF0 (sub_1801C8FF0.c)
 * Callees:
 *     sub_1800FCB1C @ 0x1800FCB1C (sub_1800FCB1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 */

__int64 __fastcall sub_1801D6448(const WCHAR *a1, int a2, int a3)
{
  int v3; // edi
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-20h] BYREF
  BYTE lpData[8]; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)Data = a2;
  *(_DWORD *)lpData = a3;
  v3 = sub_1800FCB1C(a1, &hKey, 1);
  if ( v3 >= 0 )
  {
    RegSetValueExW(hKey, L"Drive Type", 0, 4u, Data, 4u);
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_1801D9DD0(
        *((_QWORD *)off_1806D3008 + 2),
        14,
        (unsigned int)&unk_180625B38,
        (unsigned int)L"Drive Type",
        Data[0]);
    RegSetValueExW(hKey, L"IsImapiDataBurnSupported", 0, 4u, lpData, 4u);
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_1801D9DD0(
        *((_QWORD *)off_1806D3008 + 2),
        15,
        (unsigned int)&unk_180625B38,
        (unsigned int)L"IsImapiDataBurnSupported",
        lpData[0]);
    RegCloseKey(hKey);
  }
  return (unsigned int)v3;
}
