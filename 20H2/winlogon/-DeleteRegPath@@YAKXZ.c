/*
 * XREFs of ?DeleteRegPath@@YAKXZ @ 0x14009349C
 * Callers:
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x1400933DC (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140038194 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 DeleteRegPath(void)
{
  unsigned __int32 v0; // ebx
  unsigned int v1; // ecx
  const wchar_t *v2; // rdx
  int v3; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-28h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  v0 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\EAS", 0, 3u, &hKey);
  if ( v0 )
  {
    v1 = 1;
    v2 = L"RegOpenKeyEx(SYSTEM\\CurrentControlSet\\Control\\EAS)";
    v3 = 158;
  }
  else
  {
    v0 = RegDeleteValueW(hKey, L"ThirdPartyEncryptionProviderPath");
    if ( v0 )
    {
      v1 = 1;
      v2 = L"RegDeleteValue";
      v3 = 164;
    }
    else
    {
      v1 = 4;
      v2 = L"RegDeleteValue(ThirdPartyEncryptionProviderPath)";
      v3 = 166;
    }
  }
  LODWORD(phkResult) = v3;
  DbgPrintfW(
    v1,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v0,
    L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
    phkResult,
    v2,
    &pPassword);
  if ( hKey )
    RegCloseKey(hKey);
  return v0;
}
