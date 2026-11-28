/*
 * XREFs of LfsExceptionFilter @ 0x1C005AA10
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C0010710 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsPinOrMapData @ 0x1C011A364 (LfsPinOrMapData.c)
 *     LfsDeleteLogHandle @ 0x1C0150F0C (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C0153864 (LfsCloseLogFile.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
