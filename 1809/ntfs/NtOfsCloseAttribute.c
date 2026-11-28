/*
 * XREFs of NtOfsCloseAttribute @ 0x1C0146850
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C0029AB4 (NtfsSetDesiredStorageClass.c)
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     NtfsClearDesiredStorageClass @ 0x1C0044554 (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C005B2E0 (EfsResetStreamTransition.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 */

_QWORD *__fastcall NtOfsCloseAttribute(int a1, __int64 a2)
{
  return NtfsDecrementCloseCounts(a1, a2, 0, 1, 0, 1, 0LL);
}
