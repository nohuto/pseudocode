/*
 * XREFs of LfsExceptionFilter @ 0x1C005F73C
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C0009DD4 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsDeleteLogHandle @ 0x1C0168270 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C016B5E8 (LfsCloseLogFile.c)
 *     LfsPinOrMapData @ 0x1C018D4F4 (LfsPinOrMapData.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
