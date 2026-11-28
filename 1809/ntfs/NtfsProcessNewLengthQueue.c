/*
 * XREFs of NtfsProcessNewLengthQueue @ 0x1C00E85D4
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01FA434 (NtfsCleanupFailedTransaction.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 * Callees:
 *     NtOfsPostNewLength @ 0x1C00E8610 (NtOfsPostNewLength.c)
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
