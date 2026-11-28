/*
 * XREFs of ?IsUserOOBE@@YA_NXZ @ 0x14003B8F0
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14003BA70 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A480 (-WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x14003C788 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall IsUserOOBE(HKEY a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  SHRegGetBOOLWithREGSAM(a1, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE", L"LaunchUserOOBE", a4, &v5);
  return v5 != 0;
}
