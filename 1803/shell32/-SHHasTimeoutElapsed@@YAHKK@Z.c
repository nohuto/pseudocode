/*
 * XREFs of ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x180091144
 * Callers:
 *     ?_IsExtCacheValid@@YAHXZ @ 0x1800908C0 (-_IsExtCacheValid@@YAHXZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x18031C8F4 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z @ 0x1803B18E4 (-_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z.c)
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1803CF630 (-_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z @ 0x1803CF974 (-_ShouldPostBatch@CEnumTask@@AEAAHKI@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHHasTimeoutElapsed(int a1, DWORD a2)
{
  return GetTickCount() - a1 > a2;
}
