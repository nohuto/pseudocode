/*
 * XREFs of WluiGetShutdownResolverInfo @ 0x14006AF98
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CBF0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14006A420 (WluiiWaitForServer.c)
 */

__int64 WluiGetShutdownResolverInfo()
{
  unsigned int v0; // ebx
  int v1; // edi

  g_fResolverShown = 0;
  g_fResolverForceClicked = 0;
  g_dwResolverWaitTime = 0;
  v0 = 21;
  EnterCriticalSection(&stru_1400916A8);
  v1 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400916A8);
  if ( v1 )
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D390,
                           0x17u,
                           0LL,
                           Binding,
                           &g_fResolverShown,
                           &g_fResolverForceClicked,
                           &g_dwResolverWaitTime).Pointer;
  return v0;
}
