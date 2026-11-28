/*
 * XREFs of ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x18024F558
 * Callers:
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x180385048 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z @ 0x18041A15C (-_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z.c)
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18043D2D0 (-_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z @ 0x18043D63C (-_ShouldPostBatch@CEnumTask@@AEAAHKI@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHHasTimeoutElapsed(int a1, DWORD a2)
{
  return GetTickCount() - a1 > a2;
}
