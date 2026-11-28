/*
 * XREFs of NtfsRaiseLastFlushError @ 0x1C0048864
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsQueryLogFileInformation @ 0x1C00E26AC (LfsQueryLogFileInformation.c)
 */

void __fastcall __noreturn NtfsRaiseLastFlushError(__int64 a1)
{
  int v2[4]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v3[68]; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v4; // [rsp+84h] [rbp-24h]

  v2[0] = 80;
  LfsQueryLogFileInformation(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), v3, v2);
  if ( NtfsStatusDebugFlags )
  {
    if ( v4 )
      NtfsStatusTraceAndDebugInternal(a1, v4, 1446432LL);
  }
  NtfsRaiseStatusInternal(a1, v4, 0, 0, 1446432LL);
}
