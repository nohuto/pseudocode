/*
 * XREFs of ?_CheckForMDMEnforcement@@YAJPEAXPEAH@Z @ 0x180545F14
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18029B7A0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x180545D0C (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall _CheckForMDMEnforcement(HKEY a1, int *a2)
{
  int v3; // ebx
  PHKEY phkResult; // [rsp+20h] [rbp-28h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  *a2 = 0;
  if ( !a1 )
    return 0;
  v3 = RegOpenKeyExW(a1, L"MDM", 0, 0x20019u, &hKey);
  if ( (unsigned int)(v3 - 2) > 1 )
  {
    if ( v3 )
    {
      if ( v3 > 0 )
        v3 = (unsigned __int16)v3 | 0xC0070000;
      LODWORD(phkResult) = 316;
      DbgPrintfW(
        1u,
        (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
        (unsigned int)v3,
        L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
        phkResult,
        L"RegOpenKeyEx",
        &pszStart);
      goto LABEL_10;
    }
    *a2 = 1;
  }
  v3 = 0;
LABEL_10:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v3;
}
