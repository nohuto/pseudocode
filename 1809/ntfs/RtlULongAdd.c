/*
 * XREFs of RtlULongAdd @ 0x1C00135E0
 * Callers:
 *     NtfsExtendRestartTable @ 0x1C0013784 (NtfsExtendRestartTable.c)
 *     NtfsLocateEaByName @ 0x1C00E3FB4 (NtfsLocateEaByName.c)
 *     InitializeRestartState @ 0x1C0171A58 (InitializeRestartState.c)
 *     LfsLsnFinalOffset @ 0x1C017F39C (LfsLsnFinalOffset.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01C7EC0 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01E1D48 (NtfsLookupStreamFromCluster.c)
 *     DoAction @ 0x1C0204D20 (DoAction.c)
 *     LfsFindLogRecord @ 0x1C024C954 (LfsFindLogRecord.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongAdd(ULONG ulAugend, ULONG ulAddend, ULONG *pulResult)
{
  ULONG v3; // eax
  ULONG v4; // edx
  NTSTATUS result; // eax

  v3 = ulAugend + ulAddend;
  v4 = -1;
  if ( v3 >= ulAugend )
    v4 = v3;
  result = v3 < ulAugend ? 0xC0000095 : 0;
  *pulResult = v4;
  return result;
}
