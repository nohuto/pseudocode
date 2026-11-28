/*
 * XREFs of ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x1800EFBAC
 * Callers:
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800EC490 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1800ECBBC (-_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1800EE08C (-_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAPEAG@Z @ 0x1800EFE74 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIAssoc.c)
 * Callees:
 *     <none>
 */

bool __fastcall CBrokeredLauncher::CLaunchHelper::_StringEquals(LPCWCH lpString1, const WCHAR *a2)
{
  return CompareStringEx((LPCWSTR)&word_180453F83[1], 1u, lpString1, -1, a2, -1, 0LL, 0LL, 0LL) == 2;
}
