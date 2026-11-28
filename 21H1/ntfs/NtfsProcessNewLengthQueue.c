/*
 * XREFs of NtfsProcessNewLengthQueue @ 0x1C02551D4
 * Callers:
 *     NtfsAbortTransaction @ 0x1C0177E70 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C02326C0 (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtOfsPostNewLength @ 0x1C0100794 (NtOfsPostNewLength.c)
 */

unsigned int __fastcall NtfsProcessNewLengthQueue(__int64 a1, char a2)
{
  int v2; // eax
  unsigned int result; // eax

  v2 = *(_DWORD *)(a1 + 8);
  if ( (v2 & 0x20000000) != 0 && !a2 )
  {
    NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL));
    v2 = *(_DWORD *)(a1 + 8);
  }
  result = v2 & 0xDFFFFFFF;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
