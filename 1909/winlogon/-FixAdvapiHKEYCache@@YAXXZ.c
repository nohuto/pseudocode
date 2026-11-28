/*
 * XREFs of ?FixAdvapiHKEYCache@@YAXXZ @ 0x14003256C
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     <none>
 */

void FixAdvapiHKEYCache(void)
{
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, L"CLSID", 0, 0x20019u, &hKey) )
    RegCloseKey(hKey);
}
