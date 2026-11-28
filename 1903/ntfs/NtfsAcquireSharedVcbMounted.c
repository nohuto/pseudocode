/*
 * XREFs of NtfsAcquireSharedVcbMounted @ 0x1C00084E4
 * Callers:
 *     TxfFsctlQueryRmInformation @ 0x1C00DC924 (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C00DF2CC (TxfIoCreateFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsAcquireSharedVcbMounted(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  LOBYTE(a3) = 1;
  result = NtfsAcquireSharedVcb(a1, a2, a3);
  if ( (_BYTE)result && (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 4476269LL);
    ExRaiseStatus(-1073741202);
  }
  return result;
}
