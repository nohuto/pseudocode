/*
 * XREFs of LfsExceptionFilter @ 0x1C005FE9C
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C00208B4 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsDeleteLogHandle @ 0x1C0167B18 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C016AE68 (LfsCloseLogFile.c)
 *     LfsPinOrMapData @ 0x1C018C90C (LfsPinOrMapData.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
