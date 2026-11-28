/*
 * XREFs of DPA_GetPtrIndex @ 0x180481340
 * Callers:
 *     ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAUIImmersiveMonitor@@PEAPEAU3@@Z @ 0x1802E2F40 (-GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DPA_GetPtrIndex(_DPA *pdpa, void *p)
{
  void **pp; // r9
  void **v3; // r8
  void **v4; // rcx

  if ( !pdpa )
    return 0xFFFFFFFFLL;
  pp = pdpa->pp;
  if ( !pp )
    return 0xFFFFFFFFLL;
  v3 = pdpa->pp;
  v4 = &pp[pdpa->cp];
  if ( pp >= v4 )
    return 0xFFFFFFFFLL;
  while ( *v3 != p )
  {
    if ( ++v3 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return (unsigned int)(v3 - pp);
}
