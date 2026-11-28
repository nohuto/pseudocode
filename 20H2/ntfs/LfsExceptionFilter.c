/*
 * XREFs of LfsExceptionFilter @ 0x1C005F8CC
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C001FD24 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsDeleteLogHandle @ 0x1C0164288 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C01675F8 (LfsCloseLogFile.c)
 *     LfsPinOrMapData @ 0x1C0180DC8 (LfsPinOrMapData.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
