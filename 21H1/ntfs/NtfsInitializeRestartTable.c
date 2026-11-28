/*
 * XREFs of NtfsInitializeRestartTable @ 0x1C00FE960
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C0189BE4 (InitializeRestartState.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C01A394C (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C02402F8 (PageUpdateAnalysis.c)
 * Callees:
 *     InitializeNewTable @ 0x1C000ACA8 (InitializeNewTable.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsFreeRestartTable @ 0x1C0159E00 (NtfsFreeRestartTable.c)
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
