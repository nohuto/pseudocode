/*
 * XREFs of WriteCabinetState @ 0x180024C10
 * Callers:
 *     ReadCabinetState @ 0x18008A000 (ReadCabinetState.c)
 *     sub_1804B6FB0 @ 0x1804B6FB0 (sub_1804B6FB0.c)
 *     sub_18050F9B8 @ 0x18050F9B8 (sub_18050F9B8.c)
 * Callees:
 *     ReadCabinetState @ 0x18008A000 (ReadCabinetState.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

BOOL __stdcall WriteCabinetState(CABINETSTATE *pcs)
{
  BOOL v1; // edi
  CABINETSTATE *lpData; // rbx
  HKEY hKey; // [rsp+50h] [rbp-38h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-30h] BYREF
  CABINETSTATE pcsa; // [rsp+60h] [rbp-28h] BYREF

  v1 = 0;
  lpData = pcs;
  if ( pcs )
  {
    if ( pcs->cLength < 0xCu )
    {
      ReadCabinetState(&pcsa, 12);
      memcpy(&pcsa, lpData, lpData->cLength);
      pcsa.cLength = 12;
      lpData = &pcsa;
    }
    if ( !RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CabinetState",
            0,
            0LL,
            0,
            2u,
            0LL,
            &hKey,
            0LL) )
    {
      *(_DWORD *)Data = *((_DWORD *)lpData + 1) & 1;
      LOBYTE(v1) = RegSetValueExW(hKey, L"Settings", 0, 3u, (const BYTE *)lpData, 0xCu) == 0;
      RegSetValueExW(hKey, L"FullPath", 0, 4u, Data, 4u);
      RegCloseKey(hKey);
      if ( v1 )
        SHCORE_131(2LL);
    }
  }
  return v1;
}
