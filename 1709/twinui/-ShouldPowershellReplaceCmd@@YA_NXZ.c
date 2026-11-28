/*
 * XREFs of ?ShouldPowershellReplaceCmd@@YA_NXZ @ 0x1802C352C
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802CA70C (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall ShouldPowershellReplaceCmd()
{
  char v0; // bl
  HANDLE CurrentProcess; // rax
  unsigned __int16 nativeMachineCode; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 processMachine; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( IsWow64Process2(CurrentProcess, &processMachine, &nativeMachineCode)
    && (nativeMachineCode == 332 || nativeMachineCode == 0x8664) )
  {
    return 1;
  }
  return v0;
}
