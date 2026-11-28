/*
 * XREFs of ?GetSandbox@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18004E85C
 * Callers:
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800504B8 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z @ 0x18004FACC (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z.c)
 *     ?ReadMachineSettingString@XblAuthConfig@@CAJPEBGPEAGK@Z @ 0x18004FBFC (-ReadMachineSettingString@XblAuthConfig@@CAJPEBGPEAGK@Z.c)
 */

int __fastcall XblAuthConfig::GetSandbox(unsigned __int16 **a1)
{
  unsigned int v2; // r8d
  int MachineSettingString; // eax
  const unsigned __int16 *v5; // rdx
  _BYTE pvData[64]; // [rsp+20h] [rbp-58h] BYREF

  if ( (unsigned int)XblaIsConsole(a1) )
    return XblaGetXblSandbox(a1);
  MachineSettingString = XblAuthConfig::ReadMachineSettingString(L"Sandbox", pvData, v2);
  v5 = (const unsigned __int16 *)pvData;
  if ( MachineSettingString )
    v5 = L"RETAIL";
  return XblAuthConfig::ProcessHeapStringDup(a1, v5);
}
