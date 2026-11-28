/*
 * XREFs of sub_14006AA5C @ 0x14006AA5C
 * Callers:
 *     sub_14006FADC @ 0x14006FADC (sub_14006FADC.c)
 * Callees:
 *     sub_14007E5F4 @ 0x14007E5F4 (sub_14007E5F4.c)
 */

__int64 __fastcall sub_14006AA5C(__int64 a1, _DWORD *a2, __int64 a3)
{
  DWORD cbData; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  DWORD Type; // [rsp+68h] [rbp+28h] BYREF
  int Data; // [rsp+78h] [rbp+38h] BYREF

  *a2 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Stats",
          0,
          0x20019u,
          &hKey) )
  {
    Data = 0;
    Type = 0;
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"ZDPRebootRequired", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type == 4 && Data == 1 )
      *a2 = 1;
    RegCloseKey(hKey);
  }
  return sub_14007E5F4(a1, a3);
}
