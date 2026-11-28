/*
 * XREFs of AdvertisingIdHelpers::OpenAdvertisingRegKeyForUser @ 0x1801CF084
 * Callers:
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x1801CEBEC (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AdvertisingIdHelpers::OpenAdvertisingRegKeyForUser(__int64 a1, __int64 a2, HKEY *phkResult)
{
  LSTATUS v3; // ecx
  signed int v4; // edx
  __int64 result; // rax

  v3 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AdvertisingInfo",
         0,
         0x20119u,
         phkResult);
  v4 = (unsigned __int16)v3 | 0x80070000;
  result = 0LL;
  if ( v3 <= 0 )
    v4 = v3;
  if ( v4 < 0 )
    return (unsigned int)v4;
  return result;
}
