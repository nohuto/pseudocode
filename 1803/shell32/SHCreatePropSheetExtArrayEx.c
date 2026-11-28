/*
 * XREFs of SHCreatePropSheetExtArrayEx @ 0x18020A810
 * Callers:
 *     SHCreatePropSheetExtArray @ 0x18020A800 (SHCreatePropSheetExtArray.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataObject@@@Z @ 0x18020A664 (-InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataOb.c)
 *     SHDestroyPropSheetExtArray @ 0x18020A9B0 (SHDestroyPropSheetExtArray.c)
 */

HPSXA __fastcall SHCreatePropSheetExtArrayEx(HKEY hKey, LPCWSTR lpSubKey, unsigned int a3, __int64 a4)
{
  unsigned __int64 v5; // rax
  DWORD v8; // edi
  HPSXA v9; // rbx
  HPSXA v11; // rax
  int v12; // r8d
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKeya; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[64]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pvData[528]; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 16LL * a3;
  v8 = 0;
  v9 = 0LL;
  if ( v5 <= 0xFFFFFFFF )
  {
    v11 = (HPSXA)LocalAlloc(0x40u, (unsigned int)v5);
    v9 = v11;
    if ( v11 )
    {
      *((_DWORD *)v11 + 1) = a3;
      if ( RegOpenKeyExW(hKey, lpSubKey, 0, 1u, &hKeya) )
        goto LABEL_14;
      if ( !RegOpenKeyExW(hKeya, L"shellex\\PropertySheetHandlers", 0, 9u, &hkey) )
      {
        while ( *(_DWORD *)v9 < *((_DWORD *)v9 + 1) && !RegEnumKeyW(hkey, v8, Name, 0x40u) )
        {
          pcbData[0] = 520;
          if ( !SHRegGetValueW(hkey, Name, 0LL, 2, 0LL, pvData, pcbData)
            && (unsigned int)InitPropSheetExt((_QWORD *)v9 + *(_DWORD *)v9 + 1, (int)pvData, v12, (__int64)hKey, a4) )
          {
            ++*(_DWORD *)v9;
          }
          ++v8;
        }
        RegCloseKey(hkey);
        v8 = 1;
      }
      RegCloseKey(hKeya);
      if ( !v8 )
      {
LABEL_14:
        SHDestroyPropSheetExtArray(v9);
        return 0LL;
      }
    }
  }
  return v9;
}
