/*
 * XREFs of sub_1400121F8 @ 0x1400121F8
 * Callers:
 *     sub_1400115D0 @ 0x1400115D0 (sub_1400115D0.c)
 *     sub_14001216C @ 0x14001216C (sub_14001216C.c)
 *     sub_140026358 @ 0x140026358 (sub_140026358.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1400121F8(__int64 a1)
{
  unsigned __int32 v2; // edi
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20019u,
         &hKey);
  if ( !v2 && _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 128), (signed __int64)hKey, 0LL) )
    RegCloseKey(hKey);
  return v2;
}
