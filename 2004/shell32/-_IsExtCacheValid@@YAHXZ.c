/*
 * XREFs of ?_IsExtCacheValid@@YAHXZ @ 0x180040354
 * Callers:
 *     ?_EnsureExtCache@@YAHXZ @ 0x18004006C (-_EnsureExtCache@@YAHXZ.c)
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18004012C (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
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
