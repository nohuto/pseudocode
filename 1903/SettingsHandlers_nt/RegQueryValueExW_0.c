/*
 * XREFs of RegQueryValueExW_0 @ 0x18001A2B7
 * Callers:
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x18009EFAC (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LSTATUS __stdcall RegQueryValueExW_0(
        HKEY hKey,
        LPCWSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  return RegQueryValueExW(hKey, lpValueName, lpReserved, lpType, lpData, lpcbData);
}
