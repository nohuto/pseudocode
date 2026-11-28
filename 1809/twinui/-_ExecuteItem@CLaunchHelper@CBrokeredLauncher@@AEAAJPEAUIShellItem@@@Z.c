/*
 * XREFs of ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x18014693C
 * Callers:
 *     ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x180146374 (-_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x180149188 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x180148E84 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 */

int __fastcall CBrokeredLauncher::CLaunchHelper::_ExecuteItem(struct IUnknown **this, struct IShellItem *a2)
{
  int result; // eax

  result = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
             (CBrokeredLauncher::CLaunchHelper *)this,
             a2,
             this[4],
             0LL,
             0LL,
             0LL);
  if ( result == -2144926975 )
    return CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
             (CBrokeredLauncher::CLaunchHelper *)this,
             a2,
             this[4],
             L"InvokeDefaultVerbInOtherProcess",
             L"Unknown",
             0LL);
  return result;
}
