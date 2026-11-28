/*
 * XREFs of NtfsInitializeRestartTable @ 0x1C00BDF44
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     InitializeRestartState @ 0x1C0179964 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C017F528 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C02160F8 (PageUpdateAnalysis.c)
 * Callees:
 *     InitializeNewTable @ 0x1C00029B0 (InitializeNewTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsFreeRestartTable @ 0x1C00BDFE0 (NtfsFreeRestartTable.c)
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
