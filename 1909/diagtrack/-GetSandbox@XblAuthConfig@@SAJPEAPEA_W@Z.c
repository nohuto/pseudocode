/*
 * XREFs of ?GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x18005C164
 * Callers:
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005E138 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z @ 0x18005D610 (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z.c)
 *     ?ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z @ 0x18005D784 (-ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z.c)
 */

int __fastcall XblAuthConfig::GetSandbox(wchar_t **a1)
{
  unsigned int v2; // r8d
  int MachineSettingString; // eax
  const wchar_t *v5; // rdx
  _BYTE pvData[64]; // [rsp+20h] [rbp-58h] BYREF

  if ( (unsigned int)XblaIsConsole() )
    return XblaGetXblSandbox(a1);
  MachineSettingString = XblAuthConfig::ReadMachineSettingString(L"Sandbox", pvData, v2);
  v5 = (const wchar_t *)pvData;
  if ( MachineSettingString )
    v5 = L"RETAIL";
  return XblAuthConfig::ProcessHeapStringDup(a1, v5);
}
