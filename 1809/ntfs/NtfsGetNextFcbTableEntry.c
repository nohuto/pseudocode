/*
 * XREFs of NtfsGetNextFcbTableEntry @ 0x1C021F3DC
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0044AF0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextFcbTableEntry(__int64 a1, PVOID *a2)
{
  _QWORD *result; // rax

  result = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a1 + 1328), a2);
  if ( result )
    return (_QWORD *)result[1];
  return result;
}
