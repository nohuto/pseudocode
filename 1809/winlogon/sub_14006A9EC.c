/*
 * XREFs of sub_14006A9EC @ 0x14006A9EC
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

__int64 sub_14006A9EC()
{
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !dword_1400AB384 )
  {
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\MiniNT", 0, 0x2000000u, &hKey) )
    {
      dword_1400AB380 = 1;
      RegCloseKey(hKey);
    }
    dword_1400AB384 = 1;
  }
  return (unsigned int)dword_1400AB380;
}
