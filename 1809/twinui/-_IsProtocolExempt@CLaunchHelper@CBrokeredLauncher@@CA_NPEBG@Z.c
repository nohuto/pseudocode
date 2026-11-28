/*
 * XREFs of ?_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x180147FBC
 * Callers:
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180148088 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x180149BE4 (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 */

char __fastcall CBrokeredLauncher::CLaunchHelper::_IsProtocolExempt(LPCWCH lpString1)
{
  char v2; // bl

  v2 = 0;
  if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"http")
    || CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"https")
    || CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"mailto") )
  {
    return 1;
  }
  return v2;
}
