/*
 * XREFs of ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z @ 0x1802A0300
 * Callers:
 *     ?_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AEAAXAEBU_GUID@@@Z @ 0x18029FDD0 (-_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AEAAXAEBU_GUID@@@Z.c)
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z @ 0x1802A1EB4 (-_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     RegGetValueString @ 0x18021A3A0 (RegGetValueString.c)
 */

__int64 __fastcall CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer(
        CAutoPlayParams *this,
        unsigned __int16 *a2,
        char *a3)
{
  LSTATUS v5; // eax
  int v6; // ebx
  DWORD v7; // ebx
  DWORD i; // edx
  LSTATUS v9; // eax
  bool v10; // sf
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR psz1[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
         0,
         0x20019u,
         &hKey);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    v7 = 0;
    for ( i = 0; ; i = v7 )
    {
      cchName = 260;
      v9 = RegEnumKeyExW(hKey, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      v10 = v9 < 0;
      if ( v9 > 0 )
        v10 = 1;
      if ( v10 )
        break;
      if ( (unsigned int)RegGetValueString(hKey, Name, L"ContainerID", psz1, 0x27u) && !StrCmpIW(psz1, a2) )
      {
        v6 = StringCchCopyW(a3, 39LL, (char *)Name);
        goto LABEL_13;
      }
      ++v7;
    }
    v6 = -2147024894;
LABEL_13:
    RegCloseKey(hKey);
  }
  return (unsigned int)v6;
}
