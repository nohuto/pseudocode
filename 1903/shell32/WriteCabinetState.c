/*
 * XREFs of WriteCabinetState @ 0x18001A050
 * Callers:
 *     ReadCabinetState @ 0x180087F20 (ReadCabinetState.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048FBB0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x1804E75A8 (BroadcastAdvancedSettingChangeAsync.c)
 * Callees:
 *     ReadCabinetState @ 0x180087F20 (ReadCabinetState.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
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
      memcpy_0(&pcsa, lpData, lpData->cLength);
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
        SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERSETTINGSCHANGE);
    }
  }
  return v1;
}
