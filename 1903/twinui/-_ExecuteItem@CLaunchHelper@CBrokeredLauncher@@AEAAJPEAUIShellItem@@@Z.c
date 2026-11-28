/*
 * XREFs of ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x180162D04
 * Callers:
 *     ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x180162BE0 (-_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x180164C34 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A20F0 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_ExecuteItem(
        CBrokeredLauncher::CLaunchHelper *this,
        IShellItem *pShellItem)
{
  __int64 result; // rax

  result = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
             this,
             pShellItem,
             this->_pOptions.ptr_,
             0LL,
             0LL,
             0LL);
  if ( (_DWORD)result == -2144926975 )
    return CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
             this,
             pShellItem,
             this->_pOptions.ptr_,
             L"InvokeDefaultVerbInOtherProcess",
             L"Unknown",
             0LL);
  return result;
}
