/*
 * XREFs of AdvertisingIdHelpers::OpenAdvertisingRegKeyForUser @ 0x1801E3684
 * Callers:
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x1801E36D0 (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AdvertisingIdHelpers::OpenAdvertisingRegKeyForUser(__int64 a1, __int64 a2, HKEY *phkResult)
{
  int v3; // eax
  unsigned int v4; // ecx
  bool v5; // sf

  v3 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AdvertisingInfo",
         0,
         0x20119u,
         phkResult);
  v4 = 0;
  v5 = v3 < 0;
  if ( v3 > 0 )
  {
    v3 = (unsigned __int16)v3 | 0x80070000;
    v5 = v3 < 0;
  }
  if ( v5 )
    return (unsigned int)v3;
  return v4;
}
