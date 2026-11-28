/*
 * XREFs of LfsExceptionFilter @ 0x1C0055B94
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C000D2A4 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsDeleteLogHandle @ 0x1C0125D70 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C012825C (LfsCloseLogFile.c)
 *     LfsPinOrMapData @ 0x1C0155280 (LfsPinOrMapData.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
