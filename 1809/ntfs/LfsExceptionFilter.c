/*
 * XREFs of LfsExceptionFilter @ 0x1C005AB58
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C0010E70 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsDeleteLogHandle @ 0x1C0135244 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C0137BA4 (LfsCloseLogFile.c)
 *     LfsPinOrMapData @ 0x1C015F734 (LfsPinOrMapData.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
