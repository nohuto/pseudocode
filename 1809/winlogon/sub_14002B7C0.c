/*
 * XREFs of sub_14002B7C0 @ 0x14002B7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_14002B7C0(__int64 a1, const WCHAR *a2)
{
  bool v3; // bl
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp+20h] BYREF

  hKey = 0LL;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration\\Configs",
         0,
         0x20019u,
         &hKey) )
  {
    v3 = 0;
  }
  else
  {
    phkResult = 0LL;
    v3 = RegOpenKeyExW(hKey, a2, 0, 0x20019u, &phkResult) == 0;
    if ( phkResult )
      RegCloseKey(phkResult);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
