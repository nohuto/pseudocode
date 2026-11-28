/*
 * XREFs of NtfsInitializeRestartTable @ 0x1C00CA3D0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     InitializeRestartState @ 0x1C01592F8 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C015D008 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C01E5458 (PageUpdateAnalysis.c)
 * Callees:
 *     InitializeNewTable @ 0x1C000B7E0 (InitializeNewTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsFreeRestartTable @ 0x1C00CA338 (NtfsFreeRestartTable.c)
 */

__int64 __fastcall NtfsInitializeRestartTable(
        unsigned int a1,
        unsigned int a2,
        unsigned __int16 a3,
        char a4,
        PERESOURCE Resource)
{
  memset(Resource, 0, 0xE0uLL);
  ExInitializeResourceLite(Resource);
  ExInitializeResourceLite(Resource + 1);
  LOBYTE(Resource[2].SystemResourcesList.Blink) = 1;
  BYTE2(Resource[2].SystemResourcesList.Blink) = a4;
  return InitializeNewTable(a1, a2, a3, (__int64)Resource);
}
