/*
 * XREFs of NtOfsCloseAttribute @ 0x1C0157B30
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002AAC8 (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C004643C (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C005B760 (EfsResetStreamTransition.c)
 *     NtfsInitializeRepairLog @ 0x1C0169560 (NtfsInitializeRepairLog.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0018900 (NtfsDecrementCloseCounts.c)
 */

__int64 __fastcall NtOfsCloseAttribute(int a1, __int64 a2)
{
  return NtfsDecrementCloseCounts(a1, a2, 0LL, 1, 0, 1, 0LL);
}
