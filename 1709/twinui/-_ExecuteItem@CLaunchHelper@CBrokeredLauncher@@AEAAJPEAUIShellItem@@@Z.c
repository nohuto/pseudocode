/*
 * XREFs of ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1801AE718
 * Callers:
 *     ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x1801AE180 (-_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801B0CA8 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801B0A30 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 */

HRESULT __fastcall CBrokeredLauncher::CLaunchHelper::_ExecuteItem(
        CBrokeredLauncher::CLaunchHelper *this,
        IShellItem *pShellItem)
{
  HRESULT result; // eax

  result = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
             this,
             pShellItem,
             this->_pOptions.ptr_,
             0LL,
             0LL,
             0LL);
  if ( result == -2144926975 )
    return CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
             this,
             pShellItem,
             this->_pOptions.ptr_,
             L"InvokeDefaultVerbInOtherProcess",
             L"Unknown",
             0LL);
  return result;
}
