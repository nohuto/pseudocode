/*
 * XREFs of ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x18016533C
 * Callers:
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801629BC (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x180162C70 (-_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x180163D54 (-_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAPEAG@Z @ 0x18016560C (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIAssoc.c)
 * Callees:
 *     <none>
 */

bool __fastcall CBrokeredLauncher::CLaunchHelper::_StringEquals(
        const wchar_t *pszStringOne,
        const wchar_t *pszStringTwo)
{
  return CompareStringEx(pszStatus, 1u, pszStringOne, -1, pszStringTwo, -1, 0LL, 0LL, 0LL) == 2;
}
