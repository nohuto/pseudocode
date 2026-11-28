/*
 * XREFs of ?_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z @ 0x1801B2340
 * Callers:
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z @ 0x1801A91E0 (-Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z.c)
 *     ?HasRecordableDrive@CCDBurn@@UEAAJPEAH@Z @ 0x1801AAFE0 (-HasRecordableDrive@CCDBurn@@UEAAJPEAH@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1801B49CC (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 *     ?_IsDefaultRecorder@CCDBurn@@CAHPEBG@Z @ 0x1801B4A98 (-_IsDefaultRecorder@CCDBurn@@CAHPEBG@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetDefaultBurnVolumeName(unsigned __int16 *pvData)
{
  unsigned int v2; // ebx
  LSTATUS v3; // eax
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  *pvData = 0;
  v2 = -2147467259;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    pcbData = 520;
    v3 = SHGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
           L"CD Recorder Drive",
           0LL,
           pvData,
           &pcbData);
    v2 = v3;
    if ( v3 > 0 )
      return (unsigned __int16)v3 | 0x80070000;
  }
  return v2;
}
