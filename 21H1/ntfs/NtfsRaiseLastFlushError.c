/*
 * XREFs of NtfsRaiseLastFlushError @ 0x1C004BDC4
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     LfsQueryLogFileInformation @ 0x1C01527F8 (LfsQueryLogFileInformation.c)
 */

void __fastcall __noreturn NtfsRaiseLastFlushError(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  int v4[4]; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v5[20]; // [rsp+40h] [rbp-68h] BYREF

  memset(v5, 0, sizeof(v5));
  v2 = *(_QWORD *)(a1 + 96);
  v4[0] = 80;
  LfsQueryLogFileInformation(*(_QWORD *)(v2 + 232), v5, v4);
  v3 = v5[17];
  if ( NtfsStatusDebugFlags
    && v5[17] != 294
    && v5[17]
    && (unsigned int)(v5[17] - 298) > 1
    && v5[17] < 0xFFFFFFED
    && v5[17] != -1073741608
    && v5[17] != -1073741802
    && (unsigned int)(v5[17] + 2147483643) > 1
    && v5[17] != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v5[17], 1446313LL);
  }
  NtfsRaiseStatusInternal(a1, v3, 0, 0, 1446313LL);
}
