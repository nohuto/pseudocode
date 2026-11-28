/*
 * XREFs of ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x180080DE4
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x180080B40 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002E600 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002E8B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 */

LSTATUS __fastcall ReservedForLocalUse::DoesPackageMeetTheFilters(
        ReservedForLocalUse *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        _DWORD *a4)
{
  int v5; // ebx
  LSTATUS result; // eax
  LSTATUS v7; // edi
  int v8; // eax
  DWORD cbData; // [rsp+30h] [rbp-28h] BYREF
  DWORD Type; // [rsp+34h] [rbp-24h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-20h] BYREF
  HKEY hKey[3]; // [rsp+40h] [rbp-18h] BYREF

  v5 = (int)a3;
  result = RegOpenKeyExInternalW((HKEY)this, a2, 0, 0x20019u, hKey, 0LL);
  if ( !result )
  {
    cbData = 4;
    v7 = RegQueryValueExW(hKey[0], L"Flags", 0LL, &Type, Data, &cbData);
    RegCloseKey(hKey[0]);
    if ( v7 )
    {
      return v7;
    }
    else if ( Type == 4 )
    {
      v8 = ((unsigned __int8)v5 >> 4) | 0x10;
      if ( (v5 & 0x20000) == 0 )
        v8 = (unsigned __int8)v5 >> 4;
      if ( (v8 & *(_DWORD *)Data) != 0 )
      {
        *a4 = *(_DWORD *)Data >> 1;
        return 0;
      }
      else
      {
        return 1169;
      }
    }
    else
    {
      return 15701;
    }
  }
  return result;
}
