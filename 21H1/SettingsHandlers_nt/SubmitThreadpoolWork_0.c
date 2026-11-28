/*
 * XREFs of SubmitThreadpoolWork_0 @ 0x18023630D
 * Callers:
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1801C5220 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801C56F0 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SubmitThreadpoolWork_0(PTP_WORK pwk)
{
  SubmitThreadpoolWork(pwk);
}
