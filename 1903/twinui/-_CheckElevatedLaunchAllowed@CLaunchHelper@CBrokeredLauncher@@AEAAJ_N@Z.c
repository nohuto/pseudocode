/*
 * XREFs of ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x180161F30
 * Callers:
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180163818 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180163E20 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CheckSpecificPolicy@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUHKEY__@@_N@Z @ 0x18016236C (-_CheckSpecificPolicy@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUHKEY__@@_N@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFile)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CBrokeredLauncher::CLaunchHelper::_CheckSpecificPolicy(this, (HKEY__ *)0xFFFFFFFF80000002LL, fFile);
  if ( v4 < 0 )
  {
    v5 = 2771;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
    return (unsigned int)v4;
  }
  v4 = CBrokeredLauncher::CLaunchHelper::_CheckSpecificPolicy(this, (HKEY__ *)0xFFFFFFFF80000001LL, fFile);
  if ( v4 < 0 )
  {
    v5 = 2774;
    goto LABEL_3;
  }
  return 0LL;
}
