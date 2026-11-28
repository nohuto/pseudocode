/*
 * XREFs of ?_IsExtCacheValid@@YAHXZ @ 0x18007EEB0
 * Callers:
 *     ?_EnsureExtCache@@YAHXZ @ 0x18007ED10 (-_EnsureExtCache@@YAHXZ.c)
 *     ?_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z @ 0x18007EDF0 (-_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z.c)
 * Callees:
 *     ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x18007EEFC (-SHHasTimeoutElapsed@@YAHKK@Z.c)
 */

__int64 _IsExtCacheValid(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( g_pExtCache && !(unsigned int)SHHasTimeoutElapsed(g_cTicksExtCount, 0x5265C00u) )
    LOBYTE(v0) = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS) == g_lProcessExtCount;
  return v0;
}
