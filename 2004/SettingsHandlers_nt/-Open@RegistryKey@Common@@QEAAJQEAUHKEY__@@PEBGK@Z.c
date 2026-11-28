/*
 * XREFs of ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18023105C
 * Callers:
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x18022F2A4 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 * Callees:
 *     RegOpenKeyExW_0 @ 0x180237604 (RegOpenKeyExW_0.c)
 */

__int64 __fastcall Common::RegistryKey::Open(PHKEY phkResult, HKEY a2, const WCHAR *a3)
{
  HKEY v5; // rcx
  LSTATUS v6; // ecx
  __int64 result; // rax

  v5 = *phkResult;
  if ( (unsigned __int64)v5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v5);
  *phkResult = 0LL;
  v6 = RegOpenKeyExW_0(HKEY_LOCAL_MACHINE, a3, 0, 0x20019u, phkResult);
  result = (unsigned __int16)v6 | 0x80070000;
  if ( v6 <= 0 )
    return (unsigned int)v6;
  return result;
}
