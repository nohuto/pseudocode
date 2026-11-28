/*
 * XREFs of LfsExceptionFilter @ 0x1C005AFD0
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C00202C0 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsPinOrMapData @ 0x1C0123C44 (LfsPinOrMapData.c)
 *     LfsDeleteLogHandle @ 0x1C014FA5C (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C01523B4 (LfsCloseLogFile.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
