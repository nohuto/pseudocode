/*
 * XREFs of ?IsMiniNTMode@@YAHXZ @ 0x1400743DC
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 IsMiniNTMode(void)
{
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !dword_1400B8534 )
  {
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\MiniNT", 0, 0x2000000u, &hKey) )
    {
      dword_1400B8530 = 1;
      RegCloseKey(hKey);
    }
    dword_1400B8534 = 1;
  }
  return (unsigned int)dword_1400B8530;
}
