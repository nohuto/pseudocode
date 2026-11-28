/*
 * XREFs of ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x18024EBC8
 * Callers:
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803848D8 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z @ 0x180419ABC (-_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z.c)
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18043CCA0 (-_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z @ 0x18043D00C (-_ShouldPostBatch@CEnumTask@@AEAAHKI@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHHasTimeoutElapsed(int a1, DWORD a2)
{
  return GetTickCount() - a1 > a2;
}
