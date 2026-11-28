/*
 * XREFs of ?_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x180162140
 * Callers:
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801632F0 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x18016480C (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 */

char __fastcall CBrokeredLauncher::CLaunchHelper::_DoesNetworkIsolationCheckApply(LPCWCH lpString1)
{
  char v2; // bl

  v2 = 0;
  if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"http")
    || CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"https")
    || CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"ftp") )
  {
    return 1;
  }
  return v2;
}
