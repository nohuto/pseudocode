/*
 * XREFs of ReadCabinetState @ 0x18002E3E0
 * Callers:
 *     WriteCabinetState @ 0x18000DB60 (WriteCabinetState.c)
 *     OldReadCabinetState @ 0x180191520 (OldReadCabinetState.c)
 *     ?ReadStateAndSettings@@YAXPEAUHWND__@@@Z @ 0x18049029C (-ReadStateAndSettings@@YAXPEAUHWND__@@@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x1804E6FF8 (BroadcastAdvancedSettingChangeAsync.c)
 * Callees:
 *     WriteCabinetState @ 0x18000DB60 (WriteCabinetState.c)
 *     SHGetSetSettings @ 0x1800B68E0 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 */

BOOL __stdcall ReadCabinetState(CABINETSTATE *pcs, int cLength)
{
  BOOL v4; // r14d
  WORD v5; // bx
  int v6; // r12d
  unsigned int v7; // esi
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [rsp+30h] [rbp-50h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-30h] BYREF
  CABINETSTATE pvData; // [rsp+58h] [rbp-28h] BYREF
  int v12; // [rsp+68h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+6Ch] [rbp-14h] BYREF
  DWORD v14; // [rsp+70h] [rbp-10h] BYREF
  DWORD pdwType; // [rsp+74h] [rbp-Ch] BYREF

  v4 = 0;
  SHGetSetSettings(&v9, 0x400u, 0);
  if ( pcs && cLength )
  {
    v5 = 12;
    *(_DWORD *)&pvData.cLength = 131084;
    pvData.fMenuEnumFilter = 96;
    v6 = 0;
    v7 = (*(_BYTE *)&v9 & 0x80 | 0x400u) >> 2;
    *((_DWORD *)&pvData + 1) = v7 | 0xA;
    if ( !GetSystemMetrics(67)
      && !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CabinetState",
            0,
            1u,
            &hkey) )
    {
      v12 = 0;
      v14 = 4;
      pcbData = 12;
      LOBYTE(v4) = SHQueryValueExW(hkey, L"Settings", 0LL, &pdwType, &pvData, &pcbData) == 0;
      if ( !SHQueryValueExW(hkey, L"FullPath", 0LL, 0LL, &v12, &v14) )
      {
        v6 = 1;
        *((_DWORD *)&pvData + 1) = (v12 != 0) | *((_DWORD *)&pvData + 1) & 0xFFFFFFFE;
      }
      RegCloseKey(hkey);
      if ( v4 && pvData.nVersion < 2u )
      {
        if ( !pvData.nVersion || !v6 )
        {
          pvData.fMenuEnumFilter = 96;
          *((_DWORD *)&pvData + 1) = v7 | *((_DWORD *)&pvData + 1) & 0xFFFF01DF;
        }
        *(_DWORD *)&pvData.cLength = 131084;
        WriteCabinetState(&pvData);
      }
    }
    if ( cLength <= 12 )
      v5 = cLength;
    pvData.cLength = v5;
    memcpy_0(pcs, &pvData, v5);
  }
  return v4;
}
