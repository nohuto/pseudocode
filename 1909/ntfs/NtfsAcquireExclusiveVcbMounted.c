/*
 * XREFs of NtfsAcquireExclusiveVcbMounted @ 0x1C0053CB8
 * Callers:
 *     TxfResetRm @ 0x1C00549E8 (TxfResetRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsAcquireExclusiveVcbMounted(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  LOBYTE(a3) = 1;
  result = NtfsAcquireExclusiveVcb(a1, a2, a3);
  if ( (_BYTE)result && (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 4476225LL);
    ExRaiseStatus(-1073741202);
  }
  return result;
}
