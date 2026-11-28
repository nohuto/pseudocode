/*
 * XREFs of sub_1800E9BD8 @ 0x1800E9BD8
 * Callers:
 *     SHELL32_IsSystemUpgradeInProgress_0 @ 0x1800E9BAC (SHELL32_IsSystemUpgradeInProgress_0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E9BD8(_DWORD *a1)
{
  unsigned int v1; // ebx
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  DWORD Type; // [rsp+68h] [rbp+28h] BYREF
  int Data; // [rsp+70h] [rbp+30h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+38h] BYREF

  v1 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup", 0, 1u, &hKey) )
  {
    Data = 0;
    cbData = 4;
    Type = 0;
    if ( !RegQueryValueExW(hKey, L"Upgrade", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type == 4 )
    {
      if ( a1 )
        *a1 = Data;
      v1 = 1;
    }
    RegCloseKey(hKey);
  }
  return v1;
}
