/*
 * XREFs of ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1801621D4
 * Callers:
 *     ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x1801620B0 (-_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x180164104 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A4440 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_ExecuteItem(IUnknown **this, struct IShellItem *a2)
{
  __int64 result; // rax

  result = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(this, a2, this[4], 0LL, 0LL, 0LL);
  if ( (_DWORD)result == -2144926975 )
    return CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
             this,
             a2,
             this[4],
             (const WCHAR *)L"InvokeDefaultVerbInOtherProcess",
             L"Unknown",
             0LL);
  return result;
}
