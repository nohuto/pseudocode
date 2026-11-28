/*
 * XREFs of WluiGetShutdownResolverInfo @ 0x14002A37C
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029C50 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001F580 (WluiiWaitForServer.c)
 */

__int64 WluiGetShutdownResolverInfo()
{
  unsigned int v0; // ebx
  int v1; // edi

  g_fResolverShown = 0;
  g_fResolverForceClicked = 0;
  g_dwResolverWaitTime = 0;
  v0 = 21;
  EnterCriticalSection(&stru_14009A4F8);
  v1 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_14009A4F8);
  if ( v1 )
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0x17u,
                           0LL,
                           Binding,
                           &g_fResolverShown,
                           &g_fResolverForceClicked,
                           &g_dwResolverWaitTime).Pointer;
  return v0;
}
