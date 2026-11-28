/*
 * XREFs of ?ShouldPowershellReplaceCmd@@YA_NXZ @ 0x180298284
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802A03A4 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char ShouldPowershellReplaceCmd(void)
{
  char v0; // bl
  HANDLE CurrentProcess; // rax
  USHORT pNativeMachine; // [rsp+30h] [rbp+8h] BYREF
  USHORT pProcessMachine; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( IsWow64Process2(CurrentProcess, &pProcessMachine, &pNativeMachine)
    && (pNativeMachine == 332 || pNativeMachine == 0x8664) )
  {
    return 1;
  }
  return v0;
}
