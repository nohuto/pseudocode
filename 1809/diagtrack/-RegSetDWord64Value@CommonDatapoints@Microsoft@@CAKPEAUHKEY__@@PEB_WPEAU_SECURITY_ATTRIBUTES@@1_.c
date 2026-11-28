/*
 * XREFs of ?RegSetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_WPEAU_SECURITY_ATTRIBUTES@@1_K@Z @ 0x1800924FC
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x1800936BC (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::CommonDatapoints::RegSetDWord64Value(
        HKEY a1,
        const wchar_t *a2,
        struct _SECURITY_ATTRIBUTES *a3,
        const wchar_t *a4,
        ...)
{
  unsigned __int32 v4; // ebx
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  hKey = 0LL;
  v4 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\SQMClient", 0, 0LL, 0, 0x20106u, 0LL, &hKey, 0LL);
  if ( !v4 )
    v4 = RegSetValueExW(hKey, L"WinSqmFirstSessionStartTime", 0, 0xBu, (const BYTE *)va, 8u);
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
