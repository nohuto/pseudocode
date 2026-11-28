/*
 * XREFs of ?GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x180061568
 * Callers:
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180063550 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z @ 0x180062B10 (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z.c)
 *     ?ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z @ 0x180062C48 (-ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z.c)
 */

int __fastcall XblAuthConfig::GetSandbox(wchar_t **a1)
{
  unsigned int v2; // r8d
  int MachineSettingString; // eax
  const wchar_t *v5; // rdx
  _BYTE pvData[64]; // [rsp+20h] [rbp-58h] BYREF

  if ( (unsigned int)XblaIsConsole(a1) )
    return XblaGetXblSandbox(a1);
  MachineSettingString = XblAuthConfig::ReadMachineSettingString(L"Sandbox", pvData, v2);
  v5 = (const wchar_t *)pvData;
  if ( MachineSettingString )
    v5 = L"RETAIL";
  return XblAuthConfig::ProcessHeapStringDup(a1, v5);
}
