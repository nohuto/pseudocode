/*
 * XREFs of ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1801ACFA0
 * Callers:
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801AF76C (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801AFD1C (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CheckSpecificPolicy@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUHKEY__@@_N@Z @ 0x1801AD720 (-_CheckSpecificPolicy@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUHKEY__@@_N@Z.c)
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
    v5 = 2360;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      v4);
    return (unsigned int)v4;
  }
  v4 = CBrokeredLauncher::CLaunchHelper::_CheckSpecificPolicy(this, (HKEY__ *)0xFFFFFFFF80000001LL, fFile);
  if ( v4 < 0 )
  {
    v5 = 2363;
    goto LABEL_3;
  }
  return 0LL;
}
