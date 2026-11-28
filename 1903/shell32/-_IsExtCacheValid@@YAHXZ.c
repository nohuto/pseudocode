/*
 * XREFs of ?_IsExtCacheValid@@YAHXZ @ 0x18004D450
 * Callers:
 *     ?_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z @ 0x18004D33C (-_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z.c)
 *     ?_EnsureExtCache@@YAHXZ @ 0x18008BF30 (-_EnsureExtCache@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 _IsExtCacheValid(void)
{
  unsigned int v0; // edi
  unsigned int v1; // ebx

  v0 = 0;
  if ( g_pExtCache )
  {
    v1 = g_cTicksExtCount;
    if ( GetTickCount() - v1 <= 0x5265C00 )
      LOBYTE(v0) = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS) == g_lProcessExtCount;
  }
  return v0;
}
