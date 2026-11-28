/*
 * XREFs of ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x180162BE0
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A1D58 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801629BC (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x180162D04 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x180164A7C (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x180164C34 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoLaunch(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFileLaunch,
        IShellItem *pShellItem,
        CBrokeredLauncher::CLaunchHelper::AssocStatus assocStatus)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->_fDisplayApplicationPicker )
  {
    v4 = CBrokeredLauncher::CLaunchHelper::_LaunchPicker(this, fFileLaunch, pShellItem);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0xA32u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
      __debugbreak();
    }
  }
  else if ( this->_fTreatAsUntrusted && assocStatus == DefaultHandlerExists )
  {
    v5 = CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning(this, fFileLaunch, pShellItem);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0xA3Eu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v5);
      __debugbreak();
    }
  }
  else
  {
    v6 = CBrokeredLauncher::CLaunchHelper::_ExecuteItem(this, pShellItem);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0xA42u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
      __debugbreak();
    }
  }
  return 0LL;
}
