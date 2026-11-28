/*
 * XREFs of sub_1801D450C @ 0x1801D450C
 * Callers:
 *     sub_1801C8FF0 @ 0x1801C8FF0 (sub_1801C8FF0.c)
 *     SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801C926C (SHELL32_CDBurn_OnDeviceChange_0.c)
 * Callees:
 *     sub_1800FCAB0 @ 0x1800FCAB0 (sub_1800FCAB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D1DF0 @ 0x1801D1DF0 (sub_1801D1DF0.c)
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 */

__int64 sub_1801D450C()
{
  unsigned int v0; // ebx
  int v2; // [rsp+30h] [rbp-238h] BYREF
  int pvData; // [rsp+34h] [rbp-234h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-230h] BYREF
  _WORD v5[264]; // [rsp+40h] [rbp-228h] BYREF

  v0 = 0;
  if ( (int)sub_1801D1DF0(v5) >= 0
    && (int)sub_1800FCAB0((__int64)v5, 0LL, &pvData, 0LL) >= 0
    && (int)sub_1801D25E0((__int64)v5, &v2) >= 0 )
  {
    pcbData = 4;
    if ( SHGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
           L"DriveIndex",
           0LL,
           &pvData,
           &pcbData)
      || pvData == v2 )
    {
      return 1;
    }
  }
  return v0;
}
