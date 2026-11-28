/*
 * XREFs of sqrt @ 0x180112B6C
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800C62E8 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x1800C6BB8 (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x180238664 (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_GetNextCore@CPhysicsSmoother@@AEAANN@Z @ 0x18047050C (-_GetNextCore@CPhysicsSmoother@@AEAANN@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl sqrt(double X)
{
  return _o_sqrt(X);
}
