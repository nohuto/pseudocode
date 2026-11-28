/*
 * XREFs of ?IsMiniNTMode@@YAHXZ @ 0x140031AE4
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 IsMiniNTMode(void)
{
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !dword_14009A8C8 )
  {
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\MiniNT", 0, 0x2000000u, &hKey) )
    {
      dword_14009AAD8 = 1;
      RegCloseKey(hKey);
    }
    dword_14009A8C8 = 1;
  }
  return (unsigned int)dword_14009AAD8;
}
