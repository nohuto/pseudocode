/*
 * XREFs of sub_140028070 @ 0x140028070
 * Callers:
 *     <none>
 * Callees:
 *     sub_140028140 @ 0x140028140 (sub_140028140.c)
 */

__int64 __fastcall sub_140028070(__int64 a1)
{
  BYTE *lpData; // rdi
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  lpData = (BYTE *)(a1 + 144);
  *(_DWORD *)(a1 + 144) = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\SafeBoot\\Option", 0, 1u, &hKey) )
  {
    cbData = 4;
    RegQueryValueExW(hKey, L"OptionValue", 0LL, 0LL, lpData, &cbData);
    RegCloseKey(hKey);
  }
  return sub_140028140(a1);
}
