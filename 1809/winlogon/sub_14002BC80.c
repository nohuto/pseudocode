/*
 * XREFs of sub_14002BC80 @ 0x14002BC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_140080CCC @ 0x140080CCC (sub_140080CCC.c)
 */

__int64 __fastcall sub_14002BC80(__int64 a1, const WCHAR *a2)
{
  __int64 v3; // rcx
  unsigned __int8 v4; // bl
  HKEY phkResult; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  hKey = 0LL;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown", 0, 0x20019u, &hKey) )
  {
    v4 = 0;
  }
  else
  {
    phkResult = 0LL;
    if ( RegOpenKeyExW(hKey, a2, 0, 0x20019u, &phkResult) )
      v4 = 0;
    else
      v4 = sub_140080CCC(v3, phkResult);
    if ( phkResult )
      RegCloseKey(phkResult);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
