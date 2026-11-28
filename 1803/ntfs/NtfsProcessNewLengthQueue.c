/*
 * XREFs of NtfsProcessNewLengthQueue @ 0x1C00CAE18
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01D8F8C (NtfsCleanupFailedTransaction.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 * Callees:
 *     NtOfsPostNewLength @ 0x1C00CC86C (NtOfsPostNewLength.c)
 */

unsigned int __fastcall NtfsProcessNewLengthQueue(__int64 a1, char a2)
{
  int v2; // eax
  unsigned int result; // eax

  v2 = *(_DWORD *)(a1 + 8);
  if ( (v2 & 0x20000000) != 0 && !a2 )
  {
    NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL));
    v2 = *(_DWORD *)(a1 + 8);
  }
  result = v2 & 0xDFFFFFFF;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
