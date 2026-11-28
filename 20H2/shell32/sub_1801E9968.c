/*
 * XREFs of sub_1801E9968 @ 0x1801E9968
 * Callers:
 *     sub_180070CA8 @ 0x180070CA8 (sub_180070CA8.c)
 *     sub_180073838 @ 0x180073838 (sub_180073838.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801E9968(__int64 a1, CLSID *a2)
{
  LSTATUS v3; // ebx
  HKEY hKey; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v6[24]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-228h] BYREF

  v3 = SHCORE_142(a1, v6);
  if ( v3 >= 0 )
  {
    v3 = SHCORE_120(v6, L"ShellFolder", 0LL, 0LL, 1, &hKey);
    if ( v3 >= 0 )
    {
      v3 = sub_1800B0A1C(hKey, 0LL, L"FolderType", 2u, psz, 0x104u);
      if ( v3 >= 0 )
        v3 = SHCLSIDFromString(psz, a2);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v3;
}
