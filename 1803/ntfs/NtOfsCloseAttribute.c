/*
 * XREFs of NtOfsCloseAttribute @ 0x1C02210E4
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     EfsResetStreamTransition @ 0x1C002CA00 (EfsResetStreamTransition.c)
 *     NtfsClearDesiredStorageClass @ 0x1C004067C (NtfsClearDesiredStorageClass.c)
 *     NtfsSetDesiredStorageClass @ 0x1C00407DC (NtfsSetDesiredStorageClass.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 */

__int64 __fastcall NtOfsCloseAttribute(int a1, __int64 a2)
{
  return NtfsDecrementCloseCounts(a1, a2, 0, 1, 0, 1, 0LL);
}
