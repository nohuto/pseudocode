/*
 * XREFs of SetThreadpoolWait_0 @ 0x18009ECB0
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180081D68 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1803F25E0 (-Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1803F2660 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SetThreadpoolWait_0(PTP_WAIT pwa, HANDLE h, PFILETIME pftTimeout)
{
  SetThreadpoolWait(pwa, h, pftTimeout);
}
