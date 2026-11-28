/*
 * XREFs of NtfsRaiseLastFlushError @ 0x1C0048EF0
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     LfsQueryLogFileInformation @ 0x1C0129F54 (LfsQueryLogFileInformation.c)
 */

void __fastcall __noreturn NtfsRaiseLastFlushError(__int64 a1)
{
  __int64 v2; // rcx
  int v3[4]; // [rsp+30h] [rbp-78h] BYREF
  int v4[20]; // [rsp+40h] [rbp-68h] BYREF

  memset(v4, 0, sizeof(v4));
  v2 = *(_QWORD *)(a1 + 96);
  v3[0] = 80;
  LfsQueryLogFileInformation(*(_QWORD *)(v2 + 232), v4, v3);
  if ( NtfsStatusDebugFlags )
  {
    if ( v4[17] )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v4[17], 1446285LL);
  }
  NtfsRaiseStatusInternal(a1, v4[17], 0, 0, 1446285LL);
}
