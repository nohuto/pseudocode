/*
 * XREFs of ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x18009F5EC
 * Callers:
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x18022C6B4 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 *     ?RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z @ 0x18022C820 (-RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z.c)
 * Callees:
 *     RegQueryValueExW_0 @ 0x18001A317 (RegQueryValueExW_0.c)
 */

LSTATUS __fastcall Common::RegistryKey::GetUInt64Value(HKEY *this, const WCHAR *a2, BYTE *lpData)
{
  HKEY v3; // rcx
  LSTATUS result; // eax
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  v3 = *this;
  cbData = 8;
  result = RegQueryValueExW_0(v3, a2, 0LL, 0LL, lpData, &cbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
