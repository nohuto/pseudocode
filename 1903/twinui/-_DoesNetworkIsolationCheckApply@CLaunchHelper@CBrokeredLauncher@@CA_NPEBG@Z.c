/*
 * XREFs of ?_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x180162C70
 * Callers:
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180163E20 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x18016533C (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 */

char __fastcall CBrokeredLauncher::CLaunchHelper::_DoesNetworkIsolationCheckApply(const wchar_t *pszScheme)
{
  char v2; // bl

  v2 = 0;
  if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(pszScheme, L"http")
    || CBrokeredLauncher::CLaunchHelper::_StringEquals(pszScheme, L"https")
    || CBrokeredLauncher::CLaunchHelper::_StringEquals(pszScheme, L"ftp") )
  {
    return 1;
  }
  return v2;
}
