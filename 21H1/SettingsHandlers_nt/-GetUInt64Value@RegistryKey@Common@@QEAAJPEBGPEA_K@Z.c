/*
 * XREFs of ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x18022F848
 * Callers:
 *     ?RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z @ 0x18022D540 (-RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z.c)
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x18022DA24 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 * Callees:
 *     RegQueryValueExW_0 @ 0x180235ECF (RegQueryValueExW_0.c)
 */

__int64 __fastcall Common::RegistryKey::GetUInt64Value(HKEY *this, const WCHAR *a2, BYTE *lpData)
{
  HKEY v3; // rcx
  LSTATUS v4; // ecx
  __int64 result; // rax
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  v3 = *this;
  cbData = 8;
  v4 = RegQueryValueExW_0(v3, a2, 0LL, 0LL, lpData, &cbData);
  result = (unsigned __int16)v4 | 0x80070000;
  if ( v4 <= 0 )
    return (unsigned int)v4;
  return result;
}
