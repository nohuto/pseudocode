/*
 * XREFs of NtfsInitializeRestartTable @ 0x1C0115690
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C017E0A0 (InitializeRestartState.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C01A4A30 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C023FC5C (PageUpdateAnalysis.c)
 * Callees:
 *     InitializeNewTable @ 0x1C000C298 (InitializeNewTable.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsFreeRestartTable @ 0x1C0159060 (NtfsFreeRestartTable.c)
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
